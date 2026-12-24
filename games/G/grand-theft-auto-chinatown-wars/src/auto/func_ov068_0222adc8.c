/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov068_022284b4();            /* extern */
M2C_UNK func_ov068_0222ae08();                /* extern */
extern M2C_UNK data_ov068_0222c37c;
extern M2C_UNK data_ov068_0222c5e8;

M2C_UNK **func_ov068_0222adc8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov068_0222c5e8;
    func_ov068_0222ae08((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov068_0222c37c);
    func_ov068_022284b4(arg0);
    return arg0;
}
