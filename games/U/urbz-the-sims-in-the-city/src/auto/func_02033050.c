/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02032a98();                            /* extern */
M2C_UNK func_02032fc0();                            /* extern */
M2C_UNK func_020bb260();                     /* extern */
s32 func_020bb310();                  /* extern */
extern M2C_UNK data_021234ac;
extern M2C_UNK data_02130654;
extern u8 data_0213d77c;
extern M2C_UNK data_02140654;

void func_02033050(void) {
    s32 var_lr;
    u8 *var_ip;

    func_020bb260(4);
    func_020bb310(&data_021234ac, func_020bb310(NULL, 0));
    var_ip = &data_0213d77c;
    var_lr = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_02130654 + (var_lr * 4))) = 0;
        var_lr += 1;
        *var_ip &= ~0x7F;
        *var_ip &= ~0x80;
        var_ip += 1;
    } while (var_lr < 0x344A);
    M2C_FIELD(&data_02140654, s8 *, 0x691) = 0;
    M2C_FIELD(&data_02140654, s8 *, 0x690) = 0;
    func_02032fc0();
    func_02032a98();
}
