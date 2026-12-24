/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov086_02225854();
s32 func_ov086_02226918();
void func_020a80cc();
s32 func_ov086_02228058();
void func_020af480();
void func_020abcc4();
s32 func_020a2b10();
void func_02016c74();
void func_020b8618();
void func_01fff558();
void func_ov086_02228330();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov086_02229d08;
extern M2C_UNK data_ov086_02229ea8;
extern M2C_UNK data_ov086_02229eb0;

void func_ov086_02228200(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 0x454) = (s32) (M2C_FIELD(arg0, s32 *, 0x454) + 1);
    if (*(u8 *) func_ov086_02225854(arg0 + 0x44F, 1) == 0) {
        {
            s32 *obj = (s32 *) func_ov086_02226918(arg0 + 0x418, 2);
            (**(M2C_UNK(***)()) obj)(obj);
        }
        func_020a80cc(&data_021ec7a8, 1);
        *(s8 *) func_ov086_02228058(arg0 + 0x44C, 2) = 0;
        func_020af480(arg0, *(PAIR8 *) (&data_ov086_02229d08));
        return;
    }
    var_r4 = 0;
    do {
        if (*(u8 *) func_ov086_02228058(arg0 + 0x44C, var_r4) == 1) {
            {
                s32 *obj = (s32 *) func_ov086_02226918(arg0 + 0x418, var_r4);
                (**(M2C_UNK(***)()) obj)(obj);
            }
            func_020a80cc(&data_021ec7a8, 1);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    func_020abcc4(sp18, &data_021ec67c);
    temp_r4 = func_020a2b10(sp18);
    func_02016c74(sp18);
    if (temp_r4 != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        func_020b8618(sp10, 1);
        func_02016c74(sp10);
    }
    if (*(u8 *) func_ov086_02225854(arg0 + 0x44F, 0) == 1) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov086_02229eb0));
        func_ov086_02228330(arg0 + 0x4E8, 1, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov086_02229ea8));
    func_ov086_02228330(arg0 + 0x4E8, 2, sp0);
    func_02002a58(sp0);
}
