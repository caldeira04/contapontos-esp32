# Contador de Pontos para esportes de raquete com ESP32

## Como funciona

Neste MVP, projetado para rodar em uma protoboard ou num único ESP32, dois botões são ligados, um no pino 4 e outro no pino 5, cada um correspondente a uma equipe/dupla/atleta. Cada *press* no botão envia uma requisição POST para o domínio `placar.joaocaldeira.dev.br/ponto/`, com o time definido pelo botão apertado, podendo ser A ou B. O projeto final envolvia utilizar dois botões e dois ESP32-C3, para que cada um ficasse com o "capitão" da equipe ou atleta individual, assim podendo ser usado para contar pontos durante a partida.

## Materiais

### MVP (projeto do repo)
- 2 botões
- 1 protoboard
- 1 ESP32-C3
- fios para conexão

### Projeto posterior
- 2 botões
- 2 ESP32-C3
- fios para conexão
- bateria para funcionamento

## Demonstrações

Demonstração do programa funcionando em ambiente virtual (Wokwi), com o Wi-Fi disponibilizado e pontos sendo contados.

![Imagem 1](./pic1.jpg)

Prototipação da placa.

![Imagem 2](./pic2.jpg)

## Créditos

Colaboradores do projeto: Felipe Budó Noguez, João Pedro da Silva Caldeira, João Pedro da Silva Silva
