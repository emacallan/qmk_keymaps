go: 
  just --justfile build/justfile go

do cmd: 
  just --justfile build/justfile do {{ cmd }}

voy cmd:
  just --justfile build/justfile voy {{ cmd }}

voyager:
  just --justfile build/justfile voyager

voyager-compile:
  just --justfile build/justfile voyager-compile

voyager-flash:
  just --justfile build/justfile voyager-flash
