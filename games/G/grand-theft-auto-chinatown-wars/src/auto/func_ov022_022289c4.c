/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02004c58();
void func_020af480();
extern M2C_UNK data_ov022_0222a190;
extern M2C_UNK data_ov022_0222a330;

void func_ov022_022289c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02004c58((s32) &data_ov022_0222a190, arg1, arg2, arg3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a330));
}
