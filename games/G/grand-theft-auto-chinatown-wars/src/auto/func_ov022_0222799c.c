/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov022_02227828();
void func_020af480();
void func_ov022_022270e0();
extern M2C_UNK data_ov022_0222a470;
extern M2C_UNK data_ov022_0222a478;

void func_ov022_0222799c(s32 arg0) {
    s32 temp_r0;

    if (func_ov022_02227828(arg0) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xBC);
        switch (temp_r0) {                          /* irregular */
            case 1:
                func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a478));
                return;
            case 2:
                func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a470));
                return;
            case 3:
                func_ov022_022270e0(arg0, 0);
                break;
        }
    }
}
