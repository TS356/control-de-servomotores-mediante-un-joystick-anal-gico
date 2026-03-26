## Descripción del Proyecto
Este sistema proporciona una solución rápida y modular para el control de movimiento en dos ejes. Es ideal para prototipos que requieran una respuesta inmediata, como el brazo de una grúa o una base para cámaras (Pan-Tilt).

## Requisitos del Sistema
Software:

Arduino IDE (Versión 1.8 o superior).

Librería Servo.h (incluida por defecto en el núcleo de Arduino).

Hardware:

Microcontrolador: Arduino Uno (o compatible).

Actuadores: 2x Servomotores (Ejes X/Y).

Entrada: 1x Joystick Analógico.

Alimentación: Fuente externa (Recomendado: 5V/2A) para evitar ruidos en la señal del joystick.

Accesorios: Cables jumper y Protoboard.

## Configuración Personalizada
Nota técnica: Puedes cambiar los pines de señal en las variables servoPin y pinX/Y al inicio del código. Recuerda que si cambias los pines en el hardware, debes actualizar los valores correspondientes en el código para que el sistema funcione.

## Roadmap (Mejoras Futuras)
[ ] Implementar control no-bloqueante utilizando la función millis() para mejorar la frecuencia de muestreo.

[ ] Añadir filtros de suavizado para las lecturas analógicas del joystick.

![Diagrama del Circuito](Img/Diagrama.png)