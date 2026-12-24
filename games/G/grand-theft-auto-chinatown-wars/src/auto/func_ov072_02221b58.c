/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov072_02221b78();
void func_020af480();
extern M2C_UNK data_ov072_02224860;
extern M2C_UNK data_ov072_02224ce0;

void func_ov072_02221b58(s32 arg0) {
    func_ov072_02221b78((s32) &data_ov072_02224ce0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov072_02224860));
}
