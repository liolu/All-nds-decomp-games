#include "m2c.h"

M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_02007a5c();          /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_020bef74();                            /* extern */
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_02101b44;

void func_0206d47c(void) {
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_020bef74();
    *(s32 *) 0x04000540 = 0;
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 1);
    func_02005f48(&data_020fd994, 0);
}
