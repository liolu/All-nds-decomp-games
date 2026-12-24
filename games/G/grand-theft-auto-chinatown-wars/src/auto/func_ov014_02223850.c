/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_020a8384();
void func_020a8364();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov014_02227a88;
extern M2C_UNK data_ov014_02227a90;
void func_ov014_02223850(void *arg0) {
    s32 sp24[2];
    s32 temp_r1;
    temp_r1                           = (*((s32 *) (((s8 *) arg0) + 0x38))) - 1;
    *((s32 *) (((s8 *) arg0) + 0x38)) = (*((s32 *) (((s8 *) arg0) + 0x38))) - 1;
    if (temp_r1 <= 0) {
        *((s32 *) (((s8 *) arg0) + 0x38)) = 0;
        *((s32 *) (((s8 *) arg0) + 0x88)) = 4;
        func_020af480(arg0, *((PAIR8 *) (&data_ov014_02227a90)));
        return;
    }
    if (temp_r1 > 1) {
        func_020a8384(&data_021ec7a8, 0x4DF, arg0 + 0x38, 0, 0, 0, 0, 0, 0x1F, 1, 1, 0, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4E0, 0, 0x1F, 1, 1, 0, 1);
    }
    func_01fff558(sp24, arg0, *((PAIR8 *) (&data_ov014_02227a88)));
    func_020b61e8(&data_021ebfe2, 0x1E, sp24);
    func_02002a58(sp24);
}
