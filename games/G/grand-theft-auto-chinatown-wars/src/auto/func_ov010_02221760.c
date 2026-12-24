/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov010_02221794();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_02224490;

void func_ov010_02221760(s32 arg0) {
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_ov010_02221794(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224490));
}
