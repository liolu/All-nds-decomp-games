typedef struct {
    unsigned char pad0[2];
    short s2;
    unsigned char pad1[0x220];
    unsigned int cnt : 16;
    unsigned int flag : 1;
    unsigned int rest : 15;
} S10e8;
extern S10e8 data_ov117_020ec1c8;
extern unsigned char data_ov117_020ec1ec[];
extern unsigned char data_ov117_020ed45c[];
typedef struct {
    int w0;
    int w4;
    int w8;
    int wc;
    unsigned char pad[0xaac - 0x10];
    unsigned int idx : 8;
    unsigned int mid : 16;
    unsigned int b24 : 1;
    unsigned int b25 : 1;
    unsigned int b26 : 1;
    unsigned int rest : 5;
} S23e0;
extern S23e0 data_ov117_020ed4c0;
extern unsigned char data_ov117_020ed4d0[];
extern unsigned char data_ov117_020ed8d0[];
typedef struct {
    unsigned int lo : 8;
    unsigned int hi : 24;
} B8;
extern B8 data_ov117_020edf6c;
void MIi_CpuCopy16(void *, void *, unsigned int);
void func_ov117_020e0060(int, int);
void func_ov117_020e0090(void);
void func_ov117_020e00d0(int, int, int, int);
int func_ov117_020e085c(int);
void func_ov117_020e1bb0(void *);
void func_ov117_020e38e0(void) {
    data_ov117_020ed4c0.w4         = 1;
    data_ov117_020ed4c0.wc         = 1;
    *(int *) 0x04001010            = (0x01FF0000 & ((data_ov117_020ec1c8.s2 + 6) << 16));
    *(unsigned short *) 0x04001048 = (*(unsigned short *) 0x04001048 & ~0x3F) | 0x2F;
    *(unsigned short *) 0x0400104A = (*(unsigned short *) 0x0400104A & ~0x3F) | 0x3E;
    *(unsigned short *) 0x04001048 = (*(unsigned short *) 0x04001048 & ~0x3F00) | 0x2F00;
    *(short *) 0x04001040          = 0x64E0;
    *(short *) 0x04001044          = 0x28B8;
    *(short *) 0x04001042          = 5;
    *(short *) 0x04001046          = 0xC0;
    *(int *) 0x04001000            = (*(int *) 0x04001000 & ~0xE000) | 0x6000;
    func_ov117_020e0090();
    if (data_ov117_020ed4c0.b24 != 0) {
        func_ov117_020e00d0(0xF0, 0x10, 9, 1);
    }
    if (*(short *) (data_ov117_020ed45c + 0x60) != -1) {
        func_ov117_020e00d0(0xF4, 0x2C, func_ov117_020e085c(0x2C) + 0xF, 0);
        func_ov117_020e00d0(0xF4, 0xB4, func_ov117_020e085c(0x2D) + 0x11, 0);
        func_ov117_020e1bb0(&data_ov117_020ec1c8);
        MIi_CpuCopy16(data_ov117_020ed8d0, data_ov117_020ed4d0 + ((unsigned int) data_ov117_020ed4c0.idx << 3), 0x80);
        data_ov117_020edf6c.lo = data_ov117_020edf6c.lo + 0x10;
        if (data_ov117_020ec1c8.flag != 0) {
            MIi_CpuCopy16(data_ov117_020ec1ec, data_ov117_020ed4d0 + ((unsigned int) data_ov117_020ed4c0.idx << 3),
                          (unsigned int) data_ov117_020ec1c8.cnt << 3);
            data_ov117_020edf6c.lo = data_ov117_020ec1c8.cnt + data_ov117_020edf6c.lo;
        }
    }
    func_ov117_020e0060(0, 0x400);
    if (data_ov117_020ed4c0.b26 != 0) {
        data_ov117_020ed4c0.b26 = 0;
    }
}
