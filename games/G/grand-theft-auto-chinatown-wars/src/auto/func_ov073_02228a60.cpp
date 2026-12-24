/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_02228c78(...);
void func_020af480(...);
void func_ov073_0222df94(...);
extern M2C_UNK data_ov073_02230d78;
extern M2C_UNK data_ov073_02231340;
extern M2C_UNK data_ov073_02231348;

void func_ov073_02228a60(s8 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x48));
    if ((s32) (temp_r4 - func_ov073_02228c78()) <= 3) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02230d78));
        return;
    }
    if (temp_r4 <= 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02231348));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x48) - 1));
    func_ov073_0222df94();
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02231340));
}
}
