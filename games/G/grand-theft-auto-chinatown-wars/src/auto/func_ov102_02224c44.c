/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c80();                         /* extern */
s32 func_020ac100();                       /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02227ef0;

void func_ov102_02224c44(s32 arg0) {
    if ((func_020ac100(&data_021ec67c) == 0) || (func_020ac100(&data_021ec67c) == 1)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov102_02227ef0));
        return;
    }
    func_02016c80(arg0 + 0x1C);
    func_020af454(arg0);
}
