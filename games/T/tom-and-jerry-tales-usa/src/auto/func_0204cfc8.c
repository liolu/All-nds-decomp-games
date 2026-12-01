extern void disableBankForX_(unsigned short *);
extern unsigned short data_021b038c[];

void func_0204cfc8(void) {
    *(volatile unsigned int *) 0x04000000 &= ~0x40000000;
    disableBankForX_(&data_021b038c[3]);
}
