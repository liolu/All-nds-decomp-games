/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020adcc0();              /* extern */
M2C_UNK func_020adccc();              /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b588;

void func_ov050_022268e0(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020adcc0(&data_021ec67c, 0);
    func_020adccc(&data_021ec67c, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b588));
}
