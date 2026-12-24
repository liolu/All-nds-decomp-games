/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov107_02224a60();
s32 func_020a74d8();
void func_020af480();
extern M2C_UNK data_ov107_0222ca40;
extern M2C_UNK data_ov107_0222ca48;
extern M2C_UNK data_ov107_0222ca50;

void func_ov107_022243b0(s32 arg0) {
    if (func_ov107_02224a60(arg0) != 0) {
        if (func_020a74d8(arg0 + 0x38) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x53) != 0) {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222ca50));
                    return;
                }
                func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222ca48));
            }
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222ca40));
        }
    }
}
