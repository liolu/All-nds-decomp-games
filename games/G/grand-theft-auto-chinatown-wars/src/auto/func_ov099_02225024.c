/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b400c();
void func_02002008();
void func_02001970();
void func_020b8324();
void func_020a2660();
void func_ov099_02224f94();
extern M2C_UNK data_021ec67c;

void func_ov099_02225024(void *arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];

    func_020b400c(sp1C, &data_021ec67c);
    func_02002008(sp10, 1);
    func_02002008(sp14, 0x28);
    func_02001970(sp18, 0x14000);
    func_020b8324(arg0 + 0x94, sp1C, sp18, 1, 1, 0x20000021, sp14, sp10);
    func_020a2660(sp1C);
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    func_ov099_02224f94(arg0);
}
