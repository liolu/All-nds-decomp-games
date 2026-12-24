/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov070_022223a4();
void func_020af480();
extern M2C_UNK data_ov070_0222f998;
extern M2C_UNK data_ov070_02230040;

void func_ov070_02222384(s32 arg0) {
    func_ov070_022223a4((s32) &data_ov070_02230040);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f998));
}
