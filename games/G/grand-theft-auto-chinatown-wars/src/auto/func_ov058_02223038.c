/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov058_0222305c();
void func_020af480();
extern M2C_UNK data_ov058_0222dec8;

void func_ov058_02223038(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        func_ov058_0222305c((s32) arg0);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov058_0222dec8));
}
