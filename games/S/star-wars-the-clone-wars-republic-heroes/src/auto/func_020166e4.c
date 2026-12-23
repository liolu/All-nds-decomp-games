/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020160b0();                      /* extern */
M2C_UNK func_02082528();               /* extern */

void func_020166e4(void *arg0) {
    func_02082528(M2C_FIELD(arg0, s32 *, 8), 0, 0x3D78);
    func_02082528(M2C_FIELD(arg0, s32 *, 8), 1, 0x3D59);
    func_02082528(M2C_FIELD(arg0, s32 *, 8), 2, 0x3D57);
    func_02082528(M2C_FIELD(arg0, s32 *, 8), 3, 0x3D58);
    func_02082528(M2C_FIELD(arg0, s32 *, 8), 4, 0x3D73);
    func_02082528(M2C_FIELD(arg0, s32 *, 8), 5, 0x3D74);
    func_02082528(M2C_FIELD(arg0, s32 *, 8), 6, 0x3D72);
    func_02082528(M2C_FIELD(arg0, s32 *, 8), 7, 0x3D76);
    func_020160b0(arg0);
}
