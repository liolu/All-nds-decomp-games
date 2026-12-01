#include "m2c.h"
extern char data_0206c2fc[];
extern char data_0206c314[];
extern char data_0206c330[];
extern char data_0206c34c[];
extern char data_0206c368[];
extern char data_0206c384[];
extern char data_0206c3a4[];
extern char data_0206c3c4[];
extern char data_0206c3e4[];
extern char data_0206c3fc[];
extern char data_0206c414[];
extern u8 data_0206e678[];
extern char *data_0206b9f0[];
extern u8 data_0206bb3c[];
extern char *data_0206b8f8[];
extern u8 data_0206bd68[];
extern char *data_0206ba14[];
extern char *data_0206b99c[];
extern u8 data_0206bacc[];
extern u8 data_020877e8[];
typedef struct {
    u16 c[0x100];
} Pal;
typedef struct {
    u16 c[16];
} Pl16;
typedef struct {
    Pl16 p[16];
} Pal2;
void func_0203b944(s32);
void func_0203bc68(char *, void *, u16, u32, u32, u32, u32, u32);
void func_02051ec0(void *, void *, u32);
s32 func_0205bdcc(char *, const char *, ...);

void func_02027ff4(void) {
    char buf[0x20];
    u8 i;
    func_0203b944(0);
    func_0203bc68(data_0206c2fc, data_0206e678, 0x1E, 0x100, 0xC0, 2, 0, 1);
    func_0203bc68(data_0206c314, data_0206e678, 0x1D, 0x100, 0xC0, 2, 0, 2);
    func_0203bc68(data_0206c330, data_0206e678, 0x21, 0x100, 0xC0, 2, 0, 11);
    func_0203bc68(data_0206c34c, data_0206e678, 0x22, 0x100, 0xC0, 2, 0, 12);
    for (i = 0; i < 9; i++) {
        func_0203bc68(data_0206b9f0[i], data_0206e678, data_0206bb3c[i], 0, 0xC0, 2, 0, 3);
    }
    func_0203bc68(data_0206b8f8[75], data_0206e678, data_0206bd68[4], 0, 0xC0, 1, 0, 4);
    func_0203bc68(data_0206b8f8[77], data_0206e678, data_0206bd68[6], 0, 0xC0, 1, 0, 4);
    func_0203bc68(data_0206b8f8[79], data_0206e678, data_0206bd68[8], 0, 0xC0, 1, 0, 4);
    func_0203bc68(data_0206b8f8[81], data_0206e678, data_0206bd68[10], 0, 0xC0, 1, 0, 4);
    func_0203bc68(data_0206b8f8[76], data_0206e678, data_0206bd68[5], 0, 0xC0, 1, 0, 5);
    func_0203bc68(data_0206b8f8[80], data_0206e678, data_0206bd68[9], 0, 0xC0, 1, 0, 5);
    func_0203bc68(data_0206b8f8[78], data_0206e678, data_0206bd68[7], 0, 0xC0, 1, 0, 6);
    func_0203bc68(data_0206b8f8[82], data_0206e678, data_0206bd68[11], 0, 0xC0, 1, 0, 6);
    func_0203bc68(data_0206b8f8[83], data_0206e678, data_0206bd68[12], 0, 0xC0, 1, 0, 10);
    for (i = 0; i < 4; i++) {
        func_0203bc68(data_0206ba14[i], data_0206e678, data_0206bd68[i], 0, 0xC0, 1, 0, 7);
    }
    func_0203bc68(data_0206c368, data_0206e678, 9, 0, 0xC0, 2, 0, 8);
    {
        u8 *p = (u8 *) 0x5000200;
        func_02051ec0(p + 0x102, data_020877e8, 8);
    }
    func_0203b944(1);
    for (i = 0; i < 6; i++) {
        func_0203bc68(data_0206b99c[i], data_0206e678, data_0206bacc[i], 0, 0xC0, 3, 0, 9);
    }
    func_0203bc68(data_0206c384, data_0206e678, 0x1F, 0, 0xC0, 2, 0, 10);
    func_0203bc68(data_0206c3a4, data_0206e678, 0x20, 0, 0xC0, 1, 0, 10);
    func_0203bc68(data_0206c3c4, data_0206e678, 0x23, 0, 0xC0, 2, 0, 13);
    func_0203bc68(data_0206c3a4, data_0206e678, 0x24, 0, 0xC0, 1, 0, 10);
    func_0203b944(0);
    func_0203bc68(data_0206c3e4, data_0206e678, 0x3E, 0, 0xC0, 0, 0, 15);
    func_0203bc68(data_0206c3fc, data_0206e678, 0x3F, 0, 0xC0, 0, 0, 15);
    for (i = 0; i < 4; i++) {
        func_0205bdcc(buf, data_0206c414, i + 1);
        func_0203bc68(buf, data_0206e678, i + 0x3A, 0, 0xC0, 1, 0, 0);
    }
}
