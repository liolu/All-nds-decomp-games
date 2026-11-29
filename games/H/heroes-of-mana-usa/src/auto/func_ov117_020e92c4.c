extern void func_02010294(void *, void *, int);
extern void func_ov117_020e4f88(int, int);
extern void func_ov117_020e4fb8(void);
extern void func_ov117_020e4ff8(int, int, int, int);
extern int func_ov117_020e5784(int);
extern void func_ov117_020e6ad8(void *);
extern int data_ov117_020f0ef8[];
extern unsigned char data_ov117_020f1cf8[];
extern int data_ov117_020f23c0[];
extern unsigned char data_ov117_020f23d4[];
extern unsigned char data_ov117_020f27d4[];
extern struct {
    unsigned int lo : 8;
    unsigned int hi : 24;
} data_ov117_020f2e70;

void func_ov117_020e92c4(void) {
    data_ov117_020f23c0[1]         = 1;
    data_ov117_020f23c0[3]         = 1;
    *(int *) 0x04001010            = 0x01FF0000 & ((*(short *) ((unsigned char *) data_ov117_020f0ef8 + 2) + 6) << 16);
    *(unsigned short *) 0x04001048 = (*(unsigned short *) 0x04001048 & ~0x3F) | 0x3F;
    *(unsigned short *) 0x0400104A = (*(unsigned short *) 0x0400104A & ~0x3F) | 0x3E;
    *(short *) 0x04001040          = 0x8E0;
    *(short *) 0x04001044          = 0x28B8;
    *(int *) 0x04001000            = (*(int *) 0x04001000 & ~0xE000) | 0x2000;
    func_ov117_020e4fb8();
    if (((unsigned int) (data_ov117_020f23c0[0x2AC] << 7) >> 31) != 0) {
        func_ov117_020e4ff8(0xF0, 0x10, 9, 1);
    }
    if (*(short *) (data_ov117_020f1cf8 + 0x60) != -1) {
        func_ov117_020e4ff8(0xF4, 0x2C, func_ov117_020e5784(0x3B) + 0xF, 0);
        func_ov117_020e4ff8(0xF4, 0xB4, func_ov117_020e5784(0x3C) + 0x11, 0);
        func_ov117_020e6ad8(data_ov117_020f0ef8);
        func_02010294(data_ov117_020f27d4, data_ov117_020f23d4 + ((unsigned int) (data_ov117_020f23c0[0x2AC] << 24) >> 21),
                      0x80);
        data_ov117_020f2e70.lo += 0x10;
    }
    func_ov117_020e4f88(0, 0x400);
    if (((unsigned int) (data_ov117_020f23c0[0x2AC] << 5) >> 31) != 0) {
        data_ov117_020f23c0[0x2AC] = data_ov117_020f23c0[0x2AC] & ~0x04000000;
    }
}
