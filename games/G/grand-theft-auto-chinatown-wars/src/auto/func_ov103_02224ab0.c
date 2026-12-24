/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov103_02225310();
void func_ov103_02224b0c();
void func_020ad194();
void func_020af480();
extern M2C_UNK data_ov103_0222e690;

void func_ov103_02224ab0(s32 arg0, s32 arg1) {
    void *temp_r1;

    if (func_ov103_02225310(arg0) != 0) {
        M2C_FIELD(arg0, s8 *, 0x50) = 0;
        M2C_FIELD(arg0, s8 *, 0x52) = 0;
        temp_r1                     = M2C_FIELD(arg0, void **, 0x24);
        if (temp_r1 != NULL) {
            if (M2C_FIELD(temp_r1, s32 *, 0x34) == 2) {
                M2C_FIELD(temp_r1, s32 *, 0x34) = 1;
            }
            M2C_FIELD(arg0, void **, 0x24) = NULL;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x34) > 0) {
            func_ov103_02224b0c(arg0);
        }
        if (arg1 != 0) {
            func_020ad194(arg0 + 0x1C);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e690));
    }
}
