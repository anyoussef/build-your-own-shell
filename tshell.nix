# tshell.nix

{ stdenv
, fetchFromGitHub

}:

stdenv.mkDerivation {
  pname = "tshell";
  version = "v0.0.1";

  src = fetchFromGitHub {
    owner = "anyoussef";
    repo = "build-your-own-shell";
    rev = "v0.0.1";
    sha256 = "sha256-uSi/Fuh+6VTkqjnTxoDp4Q08+1G0PIGPrK6dsAYm8Hk=";
  };

  buildPhase = ''
    cc tshell.c -o tshell
  '';

  installPhase = ''
    mkdir -p $out/bin
    cp tshell $out/bin
  '';

}
