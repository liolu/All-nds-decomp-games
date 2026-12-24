/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov070_02224128();
s32 func_020a74d8();
void func_020af480();
extern M2C_UNK data_ov070_0222f868;
extern M2C_UNK data_ov070_0222f870;
extern M2C_UNK data_ov070_0222f878;

void func_ov070_02223a78(s32 arg0) {
    if (func_ov070_02224128(arg0) != 0) {
        if (func_020a74d8(arg0 + 0x38) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x53) != 0) {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f878));
                    return;
                }
                func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f870));
            }
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f868));
        }
    }
}
