/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b7cc0();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020b7d30();
void func_020b8bfc();
void func_020b7e8c();
void func_020b7bc4();
void func_020aab70();
void func_020aab5c();
void func_020aabfc();
void func_ov070_02226fe4();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov070_0222f4c8;

void func_ov070_0222c8e4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[2];

    func_020bcfa0((s32) spC, (s32) &data_021ebfe9, arg1, 0, /* extra? */ 1, /* extra? */ 0);
    func_020b785c(arg0 + 0x20, (s32) spC);
    func_02016c74((s32) spC);
    func_020b7cc0(arg0 + 0x20, 0xFF);
    func_020a6d30(arg0 + 0x20, arg2, 1, 0);
    func_020b40d4(arg0 + 0x20, arg3);
    func_020b8824(arg0 + 0x20, 3);
    func_020b7d30(arg0 + 0x20, 0xF);
    func_020b8bfc(arg0 + 0x20, 0x2D);
    func_020b7e8c(arg0 + 0x20, 0x14);
    func_020b7bc4(arg0 + 0x20, 1);
    func_020aab70(arg0 + 0x1C, 8, 8, 0xD, /* extra? */ 0xC, /* extra? */ 0x80, /* extra? */ 0x4D0);
    func_020aab5c(arg0 + 0x1C, 0, 0);
    func_020aabfc(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s8 *, 0x51) = 1;
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    func_ov070_02226fe4((s32) arg0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov070_0222f4c8));
}
