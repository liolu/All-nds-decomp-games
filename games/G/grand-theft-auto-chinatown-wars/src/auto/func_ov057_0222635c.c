/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov057_0222aa40;
extern M2C_UNK data_ov057_0222aa50;

void func_ov057_0222635c(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x338) = (s32) (M2C_FIELD(arg0, s32 *, 0x338) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x338) == 3) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222aa50));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222aa40));
}
