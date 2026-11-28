# 🎉 Feliz Aniversário, Pai! (Em C)

Um programa simples, interativo e bem-humorado escrito em **C** para exibir uma mensagem de aniversário especial no terminal, contando com animações, cores e arte em ASCII.

---

## ✨ Funcionalidades

* **Efeito Máquina de Escrever:** O texto é exibido caractere por caractere com pausas dinâmicas, simulando uma digitação em tempo real.
* **Barra de Progresso "Idoso":** Uma barra de carregamento bem-humorada calcula a porcentagem restante para os 60 anos (`98.3%`).
* **Cores no Terminal:** Utiliza códigos de escape ANSI para destacar diferentes trechos da mensagem.
* **Arte em ASCII:** Inclui uma ilustração da saudação vulcana de *Star Trek* ("Vida longa e próspera") e um bolo de aniversário.
* **Multiplataforma:** Compatível com **Windows**, **Linux** e **macOS** (com suporte automático a acentuação UTF-8 no terminal do Windows).

---

## 🛠️ Pré-requisitos

Para compilar e executar o código, você precisará de um compilador C instalado em sua máquina, como o **GCC** (MinGW no Windows, GCC no Linux ou Clang/Xcode no macOS).

---

## 🚀 Como Compilar e Executar

1. **Clone ou baixe** o arquivo `parabens_pai.c` para o seu computador.
2. Abra o terminal (ou Prompt de Comando / PowerShell) na pasta onde o arquivo foi salvo.
3. **Compile o código** executando:
   ```bash
   gcc parabens_pai.c -o parabens_pai

 * Execute o programa:
   * No Linux ou macOS:
     ./parabens_pai

   * No Windows:
     parabens_pai.exe

🎨 Personalização
Caso queira ajustar o ritmo da mensagem, basta alterar o segundo parâmetro da função escrever_devagar(texto, atraso_ms) no arquivo parabens_pai.c:
 * Valores menores (ex: 20) deixam a digitação mais rápida.
 * Valores maiores (ex: 80) deixam a digitação mais lenta.
> "Vida longa e próspera!" 🖖🎂
> 


