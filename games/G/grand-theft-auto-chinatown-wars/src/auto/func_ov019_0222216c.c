/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov019_02224e00;
extern M2C_UNK data_ov019_02224e08;

void func_ov019_0222216c(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x3E) != 0) || (M2C_FIELD(arg0, u8 *, 0x3D) != 0)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov019_02224e08));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov019_02224e00));
}
