/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007168();       /* extern */
M2C_UNK func_02010f68();                            /* extern */
M2C_UNK func_02012bcc();                            /* extern */
M2C_UNK func_0201e980();                            /* extern */
M2C_UNK func_02051bb8();                            /* extern */
M2C_UNK func_0209e584();     /* extern */
extern void *data_020ca580;

s32 func_0205245c(void) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(data_020ca580, s32 *, 0x6274);
    if (temp_r1 != 0) {
        func_02007168((s32) (temp_r1 + ((u32) (temp_r1 >> 0xB) >> 0x14)) >> 0xC, 0, 8);
    }
    func_02010f68();
    M2C_FIELD(data_020ca580, s8 *, 0x1B) = 1;
    func_0201e980();
    func_02051bb8();
    func_02012bcc();
    M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) = (s32) (M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0xEFEFFDFF);
    func_0209e584(M2C_FIELD(data_020ca580, s32 *, 0x1BD28) + 0x30, data_020ca580 + 0x1B74C, 0xC);
    func_0209e584(data_020ca580 + 0x1C1F0, data_020ca580 + 0x1B740, 0xC);
    return 1;
}
