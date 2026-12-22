/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020241c8();                            /* extern */
M2C_UNK func_02076ccc();                      /* extern */
M2C_UNK func_0209dc98();                      /* extern */
M2C_UNK func_0209ea78();                      /* extern */
M2C_UNK func_0209f3c0();                      /* extern */
M2C_UNK func_0209fa28();                      /* extern */
M2C_UNK func_020a0068();                      /* extern */
M2C_UNK func_020a0564();                      /* extern */
M2C_UNK func_020a0fcc();                      /* extern */
M2C_UNK func_020a558c();                      /* extern */
M2C_UNK func_020a8a30();                      /* extern */
M2C_UNK func_020ab6a8();                      /* extern */
M2C_UNK func_020b4644();                      /* extern */
M2C_UNK func_020deed0();                      /* extern */
extern M2C_UNK data_02114888;

void *func_0209e13c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114888;
    if (M2C_FIELD(arg0, u8 *, 0x6098) != 0) {
        func_020241c8();
    }
    func_0209dc98(arg0);
    func_020b4644(arg0 + 0x6090);
    func_020ab6a8(arg0 + 0x5FF4);
    func_020a558c(arg0 + 0x2A68);
    func_020a0068(arg0 + 0x2A50);
    func_020a0564(arg0 + 0x2A38);
    func_0209f3c0(arg0 + 0x29CC);
    func_020a0fcc(arg0 + 0x2874);
    func_0209ea78(arg0 + 0x26B8);
    func_0209fa28(arg0 + 0x2500);
    func_020a8a30(arg0 + 0x2C);
    func_02076ccc(arg0);
    func_020deed0(arg0);
    return arg0;
}
