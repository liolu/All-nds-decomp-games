/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a54a4();                     /* extern */
M2C_UNK func_020aec6c();                   /* extern */
M2C_UNK func_020aec80();  /* extern */
extern u16 data_020cf08c;
extern s32 data_020cf090;
extern s32 data_020cf09c;
extern s32 data_020cf0a8;
extern s32 data_020cf0ac;
extern M2C_UNK data_020cf0d0;

void func_0206d280(void) {
    if (data_020cf0ac == 0) {
        return;
    }
    func_020a54a4(0);
    func_020aec80(1, 0, data_020cf09c, data_020cf090);
    func_020aec6c(&data_020cf0d0);
    *(s32 *) 0x04000358 = data_020cf08c | (data_020cf0a8 << 0x10);
    data_020cf0ac       = 0;
}
