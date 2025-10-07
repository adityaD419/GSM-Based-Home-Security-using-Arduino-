Abstract : Conventional security systems which are the common form of protection to lives and properties ,have certain limitations such as real time monitoring and control of activities such as intruders in the form of human beings, fire, smoke, etc. These limitations in most cases result in high financial loss to properties and lives. This work involves design and construction of GSM intelligent home security system for real time monitoring of intruders. It consist of intrusion detection sensors, (pressure, Smoke/Fire, Gas and PIR motion), wireless sensors, programmable microcontroller regulated power supply unit, GSM modem, mobile phone, data acquisition node and an interface program development. When the PIR finds intruders (in form of variation in temperature, gasleakage, pressure, etc.) the relevant sensing device respond and the microcontroller sends encoded alarm signal to the wireless sensor network established in home. The moment the alarm signal is received, it will send short message to the users (owners of the building) through GSM network immediately.

LITERATURE REVIEW
“The system designed for Home observance and Security system consists of  sensors that are meant  to collect the  information that  may be employed  by the  owner to 
create sensible choices.  Passive Infrared Sensor (PIR) is employed to find the motion and therefore the temperature sensing element is  employed to find the  temperature  of the 
space. Numerous modules specifically the PIR module, temperature module and therefore the GSM module communicate with one another to coordinate and increase the safety of the system.  In this, the PIR sensing element and therefore the Temperature sensing element are connected to the Arduino board. The digital signal is distributed to the board.  The GSM module is employed to send and receive signal from the Arduino board.
 The received signal is distributed to the house owner through a text message via 
GSM  module’s  path.  If  the  owner needs to  modify off  the  alarm,  he  sends an  indication to  the  GSM module. The GSM  module can send the signal to  the Arduino  board.  The Arduino  board  converts this signal  into  the sensing  element comprehendible format  and  sends  it  to  the  sensors.  The sensors 
are transitioned in  real  time. the  most element is  that  the Arduino  board.  
The motion detection, temperature sensing element and GSM’s code is burned within the Arduino chip. On activating the system, the  SMS is straight  away sent  to the  house  owner. the  required signaling is embedded within  the GSM module. 
1.CONSTRUCTION:
The logic of this system is very simple. In this system, the PIR Motion Detection Sensor Detect the motion and Send the action to the Arduino and Arduino send the instruction to the GSM SIM800L Module to send the message to the phone no. which entered in program and it send message to the home owner’s phone which is entered in program. 

 







1.1 Arduino Uno
The Arduino UNO is a standard board of Arduino. Here UNO means 'one' in Italian. It was named as UNO to label the first release of Arduino Software. It was also the first USB board released by Arduino. It is considered as the powerful board used in various projects. Arduino.cc developed the Arduino UNO board.
Arduino UNO is based on an ATmega328P microcontroller. It is easy to use compared to other boards, such as the Arduino Mega board, etc. The board consists of digital and analog Input/Output pins (I/O), shields, and other circuits.
The Arduino UNO includes 6 analog pin inputs, 14 digital pins, a USB connector, a power jack, and an ICSP (In-Circuit Serial Programming) header. It is programmed based on IDE, which stands for Integrated Development Environment. It can run on both online and offline platforms
 

1.2 PIR Motion Sensor:
PIR sensors allow you to sense motion, almost always used to detect whether a human has moved in or out of the sensors range. They are small, inexpensive, low-power, easy to use and don't wear out. For that reason they are commonly found in appliances and gadgets used in homes or businesses. They are often referred to as PIR, "Passive Infrared", "Pyroelectric", or "IR motion" sensors.
PIRs are basically made of a pyroelectric sensor (which you can see below as the round metal can with a rectangular crystal in the center), which can detect levels of infrared radiation. Everything emits some low level radiation, and the hotter something is, the more radiation is emitted. The sensor in a motion detector is actually split in two halves. The reason for that is that we are looking to detect motion (change) not average IR levels. The two halves are wired up so that they cancel each other out. If one half sees more or less IR radiation than the other, the output will swing high or low
•	Size: Rectangular
•	Price: $10.00 at the Adafruit shop
•	Output: Digital pulse high (3V) when triggered (motion detected) digital low when idle (no motion detected). Pulse lengths are determined by resistors and capacitors on the PCB and differ from sensor to sensor.
•	Sensitivity range: up to 20 feet (6 meters) 110° x 70° detection range
•	Power supply: 5V-12V input voltage for most modules (they have a 3.3V regulator), but 5V is ideal in case the regulator has different specs
 

1.3 SIM 800L Module :
The SIM800L GSM/GPRS module is a miniature GSM modem that can be used in a variety of IoT projects. You can use this module to do almost anything a normal cell phone can do, such as sending SMS messages, making phone calls, connecting to the Internet via GPRS, and much more.
All the necessary data pins of the SIM800L GSM chip are broken out to a 0.1″ pitch headers, including the pins required for communication with the microcontroller over the UART. The module supports baud rates ranging from 1200 bps to 115200 bps and features automatic baud rate detection.
The module requires an external antenna in order to connect to the network. So the module usually comes with a helical antenna that can be soldered to it. The board also has a U.FL connector If you wish to keep the antenna at a distance from the board.
 
  

1.4 Battery 9V
A 9V battery is a type of primary (non-rechargeable) battery that provides a nominal voltage of 9 volts. It is commonly used in portable devices such as smoke detectors, remote controls, and small electronic toys. 9V batteries are also used in some low-power projects such as small robots and simple electronic circuits.

