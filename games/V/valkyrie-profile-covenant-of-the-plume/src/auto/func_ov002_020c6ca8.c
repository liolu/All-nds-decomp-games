/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_ov002_020e4704();
extern M2C_UNK data_020bcc00;

void func_ov002_020c6ca8(void *arg0, M2C_UNK arg1) {
    s32 t;
    s32 flag;

    t    = M2C_FIELD(arg0, s32 *, 0xA8);
    flag = (t == 1 || t == 4) ? 1 : 2;
    func_ov002_020e4704(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x40), flag, arg1);
}
