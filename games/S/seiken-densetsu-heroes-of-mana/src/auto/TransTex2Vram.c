/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_0200efec();                              /* extern */
M2C_UNK func_0200c994();                          /* extern */
M2C_UNK func_0200c7c0();                            /* extern */
M2C_UNK TransTex2VramSub(s32);                   /* extern */
extern s32 data_ov000_0204d468;
extern M2C_UNK data_ov003_020a4338;
extern s32 data_ov003_020ac74c;

void TransTex2Vram(void) {
    data_ov003_020ac74c = 0;
    func_0200c994();
    func_0200efec();
    TransTex2VramSub(data_ov000_0204d468 + 0x278);
    func_0200c7c0();
}
