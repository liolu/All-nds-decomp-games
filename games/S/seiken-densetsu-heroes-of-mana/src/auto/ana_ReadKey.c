/* compiler: 2.0/sp1p5 -profile */

extern unsigned char gLowLevelWork[];
void ana_ReadKey(void) {
    unsigned short keys;
    keys = ((*(volatile unsigned short *) 0x04000130 | *(volatile unsigned short *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    *(short *) (*(unsigned char **) (gLowLevelWork + 8) + 0x146) =
        (short) ((*(unsigned short *) (*(unsigned char **) (gLowLevelWork + 8) + 0x148) ^ keys) & keys);
    *(unsigned short *) (*(unsigned char **) (gLowLevelWork + 8) + 0x148) = keys;
}
