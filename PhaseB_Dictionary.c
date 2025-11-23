//INTERFACE 0:
unsigned char TI_NewTimer(unsigned char *TimerHandle) ;
	// Post: Returns TI_TRUE when a new virtual timer has been successfully created, it returns TI_FALSE otherwise
    // Writes in *TimerHandle the handled of the assigned timer

void TI_ResetTics (unsigned char TimerHandle);
	// Pre: TimerHandle comes from Ti_NewTimer.
	// Post: Stores the time reference associated to TimerHandle.

unsigned int TI_GetTics (unsigned char TimerHandle);
	// Pre: TimerHandle comes from Ti_NewTimer.
	// Post: Returns the number of tics that have happened since the last TI_ResetTics of TimerHandle.

//INTERFACE 1:
void AD_StartConversion(unsigned char channel);
//Pre: --
//Post: Gives the command to the microcontroller to start the conversion.

char AD_ConversionAvailable(void);
//Pre: -- 
//Post: Returns 1 if the conversion is done, 0 otherwise.

//INTERFACE 2:
unsigned char ButtonPressed(void);
//Pre: -
//Post: Retures true if a button has been pressed and false otherwise

//INTERFACE 3:
unsigned char SIO_GetChar(void);
// Pre: SIO_CharAvail() returns TRUE.
// Post: Performs destructive reading of the received character.

void SIO_PutChar (unsigned char Value);
// Pre: SIO_TXAvail() has returned something different than FALSE.
// Post: Puts a new character ready to be sent.

void SIO_PutString (unsigned char *theString);
// Pre: SIO_TXAvail() has returned >= strlen (theString).
// Post: Puts theString in the transmission queue.

//INTERFACE 4:
void RAM_setTemp(unsigned char temp);
//Pre: 0 <= temp <= 255
//Post: Sets the temperature value of the RAM TAD to temp

//INTERFACE 5:
unsigned char GetTemp(void);
//Pre: -
//Post: returns the current temperature

//INTERFACE 6:
unsigned char Q_NewQueue(unsigned char *QHandle);
// Pre: None.
// Post: Assigns a new queue if available.

void Q_Put (unsigned char QHandle, unsigned char Value);
// Pre: The queue is not full.
// Post: Puts the element in the queue.

unsigned char Q_Pop (unsigned char QHandle);
// Pre: The queue is not empty.
// Post: Pops the element from the queue.

void Q_Get (unsigned char QHandle, unsigned char array[]);
// Pre: None.
// Post: Stores the array belonging to QHandle into array

unsigned char Q_Empty (unsigned char QHandle);
// Pre: None.
// Post: Returns TRUE if the queue is empty. FALSE otherwise. 

unsigned char Q_Full (unsigned char QHandle);
// Pre: None.
// Post: Returns TRUE if the queue is full. FALSE otherwise. 

//INTERFACE 7:
//It needs to know the datatype from RTC, no function is called.

//INTERFACE 8:
RTC_DateTime JAVA_ParseTime();
//Pre: -
//Post: returns the structure full with the current time sent from the Java UI

unsigned char JAVA_sendTime(RTC_DateTime time);
//Pre: -
//Post: sends the hour and minute to the java interface through a sio communication

unsigned char JAVA_GetCommand(void);
//Pre: -
//Post: returns the latest command received from java

//INTERFACE 9:
unsigned char RTC_GetLogTimestamp(RTC_LogTimestamp* ts);
//Pre: -
//Post: returns a RTC data structure filled with the current time.

//INTERFACE 10:
unsigned char TEMP_getReading(void);
//Pre: -
//Post: return the temperature reading in a destructive manner.

//INTERFACE 11:
unsigned char JAVA_sendLog(RTC_LogTimestamp Time);
//Pre: -
//Post: sends the time of the log to the java interface through a sio communication

unsigned char JAVA_GetCommand(void);
//Pre: -
//Post: returns the latest command received from java

//INTERFACE 12:
unsigned char JAVA_sendGraph(unsigned char temperature);
//Pre: -
//Post: sends the temperature to the java interface through a sio communication

unsigned char JAVA_GetCommand(void);
//Pre: -
//Post: returns the latest command received from java

//INTERFACE 13:
char StartI2C( char  );
//Pre: the char has to be a real address of the slave (D0 in our case)
//Post: it prepares the rtc to start a write sequence by telling it to access the writing register

char ReStartI2C_( char );
//Pre: the char has to be a real address of the slave (D1 in our case)
//Post: it prepares the rtc to start a read sequence by telling it to access the reading register

char I2C_Stop_( void );
//Pre: there needs to have been a write or read sequence beforehand
//Post: it ends the i2c communication protocol

char I2C_Write(unsigned char data);
//Pre: the char has to be a real address of the slave 
//Post: it prepares the rtc to access (write) a specific slave address

char I2C_Read(char flag);
//Pre: the char has to be a real address of the slave
//Post: it prepares the rtc to access (read) a specific slave address
