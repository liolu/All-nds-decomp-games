typedef struct {
    char p0[0x14];
    int f14;
    int f18;
    char p1[0xc];
    int f28;
    int f2c;
    char p2[0x1c];
    int f4c;
} S;
extern S data_02087588;
extern unsigned char data_0206b23c[], data_0206b24c[];
extern char data_020876cc, data_0206b6e8, data_0206b758, data_020b8b4c;
extern int data_0206e670, data_020692cc;
extern void func_0203d0b0(int, int, int, int, int, int, void *);
extern void func_0203d718(void *, int, int, int, int, int, void *);
extern int func_020421f4(int);
extern void func_0204f468();
void func_0202015c(void) {
    int t = data_02087588.f2c;
    if (data_02087588.f28 != t) {
        data_02087588.f28 = t;
        func_0204f468(&data_020876cc, &data_0206b6e8, func_020421f4(0x4F), t >> 12);
        func_0203d0b0(data_0206b23c[0], data_0206b24c[0], 0x8C, 0x19, 0, 0, &data_020b8b4c);
        func_0203d718(&data_020876cc, data_0206b23c[0], data_0206b24c[0], data_0206e670, 0, 0, &data_020b8b4c);
    }
    if (data_02087588.f4c != data_02087588.f18) {
        data_02087588.f4c = data_02087588.f18;
        func_0204f468(&data_020876cc, &data_0206b758, data_02087588.f18 >> 12);
        func_0203d0b0(data_0206b23c[1], data_0206b24c[1], 0x32, 0x19, 0, 0, &data_020b8b4c);
        func_0203d718(&data_020876cc, data_0206b23c[1], data_0206b24c[1], data_0206e670, 0, 0, &data_020b8b4c);
    }
    if (data_020692cc != 1) {
        return;
    }
    *(unsigned short *) 0x04001040 = ((((data_02087588.f14 >> 12) & 0xFF) + 0x4E) << 8 & 0xFF00) | 0xB2;
    *(unsigned short *) 0x04001044 = 0x3F4A;
}
