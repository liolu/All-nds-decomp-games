/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02053adc();                               /* extern */
M2C_UNK func_020555f4();                            /* extern */
M2C_UNK func_0207d038();                         /* extern */
M2C_UNK func_020b8504();                         /* extern */
extern s32 data_021096a8;
extern s32 data_0210977c;

void func_02052e7c(void) {
    func_0207d038(data_0210977c);
    if (*func_02053adc() != 0) {
        func_020555f4();
    }
    func_020b8504(data_021096a8);
}
