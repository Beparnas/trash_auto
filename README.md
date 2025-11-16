# development setup
install VScode
install platformIO extension
make a fork
make a branch
check out the branch you're developing on
do your development
commit your changes
merge into your main
submit a pull request

# notes
- this code is written for an arduino controller customized to be compatible with a trashcan board with architecture per the below diagram
- depending on your trashcan lid, the motor performance may change while plugged into a computer vs. on its own power; test in both states to ensure the current threshold is correct and to prevent the board from overheating

# use
- if your trashcan's board/arduino design/pin layout is different, change the main code's driver variables accordingly
- un-comment the "calibrate" function in the main code; this will allow you to identify the appropriate current threshold associated with the trashcan lid's motors stalling (i.e. when the lid has opened/closed fully)
  by serially increasing the max current threshold ("thresh") at which the motor brake function kicks in
- upload the code to your arduino controller
- start port monitoring in VScode
- go through the threshold calibration process with the board connected to a DC power supply that provides a live current reading
- the current should always return to zero (if otherwise, cut power to the board immediately)
- stop the calibration process when the lid successfully opens/closes fully
- change the thresh variable to the currect value in the main code, comment out the calibrate function, and upload the code to the arduino controller
- unplug the board from the computer
- test the trash can lid buttons (ideally, while connected to a DC power supply that supplies a live current reading - cut power if the current stays high after a button press)
- change threshold value if needed while operating unplugged from the computer
- yay u have a workin' lid.
