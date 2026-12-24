/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ad9e8();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02226340;
extern M2C_UNK data_ov064_02226348;

void func_ov064_02221dc4(s32 arg0) {
    if (func_020ad9e8((s32) &data_021ec67c) == 1) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226348));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226340));
}
