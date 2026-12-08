build:
  g++ abacus.cpp -o abacus
clean:
  rm abacus
check:
  if [[ -f "$abacus" ]]; then 
    echo "abacus executable is valid!"
  else 
    echo "abacus executable is not valid!"
  fi
help:
  echo "build, clean, or check"
