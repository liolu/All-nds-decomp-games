/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0202ebc4();
s32 _s32_div_f();
M2C_UNK func_0202ec14();                     /* extern */
extern s16 data_0210c8e4;
extern s16 data_0210c8e8;
extern s32 data_0210c8f4;
extern M2C_UNK data_0210c900;

void func_0203813c(void) {
    s32 temp_r1;

    func_0202f368();
    if (data_0210c8f4 != 1) {
        return;
    }
    data_0210c8e8 += 1;
    if (data_0210c8e8 == 2) {
        func_0202ebc4(0xE);
        func_0202ec14(0xE);
    }
    if ((s32) data_0210c8e8 > (s32) data_0210c8e4) {
        data_0210c8e8 = data_0210c8e4;
    }
    M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 4), s16 *, 0x10) = (s16) _s32_div_f(data_0210c8e8 << 0x10, data_0210c8e4);
    if (data_0210c8e8 == (((s32) data_0210c8e4 / 2))) {
        func_0202ebc4(0xE);
        func_0202ebc4(0xF);
        func_0202ec14(0xF);
    }
    temp_r1 = data_0210c8e4 * 3;
    if (data_0210c8e8 == (((s32) temp_r1 / 4))) {
        func_0202ebc4(0xF);
        func_0202ebc4(0x10);
        func_0202ec14(0x10);
    }
    if ((s32) data_0210c8e8 < (s32) data_0210c8e4) {
        return;
    }
    func_0202ebc4(0x10);
    M2C_FIELD(M2C_FIELD(&data_0210c900, void **, 4), s16 *, 0x10) = 0;
    data_0210c8f4                                                 = 2;
}
