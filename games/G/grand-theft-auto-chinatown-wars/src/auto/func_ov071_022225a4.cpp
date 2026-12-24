/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020b8618(...);
void func_ov071_02222988(...);
void func_02016c80(...);
void func_020a719c(...);
void func_020af480(...);
extern M2C_UNK data_ov071_02226b98;

void func_ov071_022225a4(s8 *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x4C));
    temp_r1                      = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_r1);
    if (temp_r1 >= 0x74) {
        func_020af454((s32) arg0);
        func_020b8618((s32) (arg0 + 0x24), 0);
        func_ov071_02222988((s32) arg0);
        func_02016c80((s32) (arg0 + 0x50));
        return;
    }
    if (temp_r1 == 0x73) {
        func_020a719c((s32) (arg0 + 0x24), 1);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov071_02226b98));
}
}
