#include "m2c.h"
typedef struct {
    u8 pad[0x58];
    u32 b0 : 6;
    u32 f6 : 1;
    u32 rest : 25;
    u8 pad2[0xBC - 0x5C];
} H;
typedef struct {
    u8 pad[0x23];
    u8 v;
} G;
void func_02004e10(void *, s32);
void func_0200a0d0(s32);
extern u8 data_0206a26c[];
extern u8 *data_0206e9f4;
extern G data_020880a0;
extern H data_020aecdc[];

void func_0200569c(s32 arg0) {
    H *h = &data_020aecdc[arg0];
    if (h->f6 == 0) {
        return;
    }
    h->f6                             = 0;
    *(s16 *) (data_0206e9f4 + 0x1860) = data_020880a0.v;
    func_0200a0d0(8);
    func_02004e10(data_0206a26c, arg0);
}
