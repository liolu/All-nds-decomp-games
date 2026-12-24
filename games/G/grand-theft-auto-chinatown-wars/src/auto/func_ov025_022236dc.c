/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b7848();
s32 func_ov025_022220a8();
void func_ov025_02222060();
void func_ov025_02223758();
void func_020b01b8();
void func_02016c74();
void func_020a854c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov025_02225070;

void func_ov025_022236dc(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020b7848(sp10, arg0 + 0x234);
    func_ov025_02222060(sp8, func_ov025_022220a8(arg0 + 0x20C, 0));
    func_ov025_02223758(arg0 + 0x28, sp10, M2C_FIELD(arg0, s32 *, 0x21C), sp8, M2C_FIELD(arg0, s32 *, 0x220),
                        M2C_FIELD(arg0, s32 *, 0x224));
    func_020b01b8(sp8);
    func_02016c74(sp10);
    func_020a854c(&data_021ec7a8, 0x4C0, 0, 0xD2, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov025_02225070));
}
