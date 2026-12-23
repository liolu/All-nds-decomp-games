/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205c988();                    /* extern */
extern M2C_UNK data_0208d3a8;

void func_02020408(void) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(M2C_FIELD(M2C_FIELD((M2C_FIELD(&data_0208d3a8, void **, 4) +
                                             (M2C_FIELD(M2C_FIELD(&data_0208d3a8, void **, 4), s32 *, 4) * 4)),
                                            void **, 0x10),
                                  void **, 0xCC),
                        void **, 0xB4);
    func_0205c988(0x64 * M2C_FIELD(temp_r2, s32 *, 0x50), M2C_FIELD(temp_r2, s32 *, 0x54));
}
