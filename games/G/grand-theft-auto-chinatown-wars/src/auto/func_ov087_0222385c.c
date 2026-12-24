/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov087_02224370();
void func_020af480();
extern M2C_UNK data_ov087_0222bf90;
extern M2C_UNK data_ov087_0222bf98;

void func_ov087_0222385c(s32 arg0) {
    func_ov087_02224370(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x6C) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bf98));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bf90));
}
