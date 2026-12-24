/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov104_02223920();
s32 func_020a74d8();
void func_020af480();
extern M2C_UNK data_ov104_0222bc28;
extern M2C_UNK data_ov104_0222bf20;
extern M2C_UNK data_ov104_0222bf30;

void func_ov104_02223270(s32 arg0) {
    if (func_ov104_02223920(arg0) != 0) {
        if (func_020a74d8(arg0 + 0x38) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x53) != 0) {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov104_0222bf30));
                    return;
                }
                func_020af480(arg0, *(PAIR8 *) (&data_ov104_0222bc28));
            }
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov104_0222bf20));
        }
    }
}
