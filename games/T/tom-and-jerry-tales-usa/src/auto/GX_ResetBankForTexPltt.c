extern void resetBankForX_(unsigned short *);
extern unsigned short data_021b038c[];

void GX_ResetBankForTexPltt(void) {
    resetBankForX_(&data_021b038c[1]);
}
