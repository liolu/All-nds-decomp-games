/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020be300();         /* extern */
M2C_UNK func_ov079_02223a00();                   /* extern */
M2C_UNK func_ov079_02223b38();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov079_02224768;
extern M2C_UNK data_ov079_02224ab0;

void func_ov079_022239c8(s32 arg0) {
    func_020be300(&data_021ebfe9, 0, 0);
    func_ov079_02223a00(arg0);
    func_ov079_02223b38(arg0);
    func_02004c58(&data_ov079_02224ab0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224768));
}
