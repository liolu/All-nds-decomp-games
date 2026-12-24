/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ab60c();                       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov011_02224a58();              /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov011_02226f58;

void func_ov011_02224a20(s32 arg0) {
    if (func_020ab60c(&data_021ebfe3) == -1) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov011_02226f58));
        return;
    }
    func_ov011_02224a58(arg0, func_020ab60c(&data_021ebfe3));
}
