/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000f08();    /* extern */
extern void *data_02171860;
extern M2C_UNK data_027e0178;

void func_0200cce4(s32 arg0) {
    func_02000f08(&data_027e0178, M2C_FIELD(data_02171860, s32(**)(void **, s32, s32), 4)(&data_02171860, arg0, 0x400), arg0,
                  0);
}
