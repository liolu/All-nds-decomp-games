/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208e478();           /* extern */
extern M2C_UNK data_02148098;

s32 func_0208f02c(void *arg0) {
    return (s32) (M2C_FIELD(M2C_FIELD(func_0208e478(&data_02148098, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)),
                                      void **, 0x3C),
                            s32 *, 4)
                  << 0x1D) >>
           0x1D;
}
