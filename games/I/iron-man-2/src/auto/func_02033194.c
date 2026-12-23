/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02164524(); /* extern */
M2C_UNK func_02164558();        /* extern */
M2C_UNK func_021648e4(); /* extern */
extern M2C_UNK data_021ab584;
extern M2C_UNK data_021ab5b8;
extern M2C_UNK data_021ab5f4;
extern M2C_UNK data_021ab668;
extern M2C_UNK data_021ab698;

void func_02033194(void) {
    func_021648e4(&data_021ab5f4, &data_021ab584, &data_021ab668);
    func_02164524(&data_021ab668, &data_021ab668, M2C_FIELD(&data_021ab5b8, s32 *, 0x6C),
                  M2C_FIELD(&data_021ab5b8, s32 *, 0x70), M2C_FIELD(&data_021ab5b8, s32 *, 0x74));
    func_02164558(&data_021ab668, &data_021ab698);
}
