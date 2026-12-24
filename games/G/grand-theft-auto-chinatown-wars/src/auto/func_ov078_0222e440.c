/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov078_0222e508();                /* extern */
M2C_UNK func_ov078_0222e638();                /* extern */
M2C_UNK func_ov078_0222e700();                /* extern */
M2C_UNK func_ov078_0222e834();                /* extern */
M2C_UNK func_ov078_0222e888();                /* extern */
M2C_UNK func_ov078_0222e8dc();                /* extern */
M2C_UNK func_ov078_0222e930();                /* extern */
M2C_UNK func_ov078_0222e984();                /* extern */
extern M2C_UNK data_ov078_0223206c;
extern M2C_UNK func_020a14b8;
extern M2C_UNK func_020a17c8;

M2C_UNK **func_ov078_0222e440(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov078_0223206c;
    func_ov078_0222e508((s8 *) arg0 + 0x1C);
    func_ov078_0222e638((s8 *) arg0 + 0x1E4);
    func_ov078_0222e700((s8 *) arg0 + 0x3B4);
    func_ov078_0222e834((s8 *) arg0 + 0x660);
    func_ov078_0222e888((s8 *) arg0 + 0x7F0);
    func_ov078_0222e8dc((s8 *) arg0 + 0xA38);
    func_ov078_0222e930((s8 *) arg0 + 0xB6C);
    func_ov078_0222e984((s8 *) arg0 + 0xCA0);
    func_020b8d1c((s8 *) arg0 + 0xCC0);
    func_02148adc((s8 *) arg0 + 0xCC8, 0xA, 8, &func_020a14b8, &func_020a17c8);
    func_02148adc((s8 *) arg0 + 0xD18, 0xA, 8, &func_020a14b8, &func_020a17c8);
    func_020a2a3c((s8 *) arg0 + 0xD6C, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0xD74, 0, 0);
    return arg0;
}
