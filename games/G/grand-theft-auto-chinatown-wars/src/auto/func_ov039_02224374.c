/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov039_02224aa8();                   /* extern */
M2C_UNK func_ov039_02224f04();                   /* extern */
M2C_UNK func_ov039_02225088();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov039_02227268;

void func_ov039_02224374(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4C0, 0, 0xD2, 0, 1, 1, 1);
    func_ov039_02224aa8(arg0);
    func_ov039_02225088(arg0);
    func_ov039_02224f04(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227268));
}
