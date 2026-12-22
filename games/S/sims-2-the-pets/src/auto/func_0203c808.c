/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b94();                      /* extern */
M2C_UNK func_02031d78();                      /* extern */
extern M2C_UNK data_02107e40;
extern M2C_UNK data_0213a1f8;

void *func_0203c808(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02107e40;
    temp_r0                        = M2C_FIELD(arg0, u32 *, 0x28);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(&data_0213a1f8, s32 *, 0x34) = (s32) (M2C_FIELD(&data_0213a1f8, s32 *, 0x34) | 0x40);
            break;
        case 1:
            M2C_FIELD(&data_0213a1f8, s32 *, 0x34) = (s32) (M2C_FIELD(&data_0213a1f8, s32 *, 0x34) | 2);
            break;
        case 2:
            M2C_FIELD(&data_0213a1f8, s32 *, 0x34) = (s32) (M2C_FIELD(&data_0213a1f8, s32 *, 0x34) | 4);
            break;
        case 3:
            M2C_FIELD(&data_0213a1f8, s32 *, 0x34) = (s32) (M2C_FIELD(&data_0213a1f8, s32 *, 0x34) | 8);
            break;
        case 4:
            M2C_FIELD(&data_0213a1f8, s32 *, 0x34) = (s32) (M2C_FIELD(&data_0213a1f8, s32 *, 0x34) | 0x10);
            break;
        case 5:
            M2C_FIELD(&data_0213a1f8, s32 *, 0x34) = (s32) (M2C_FIELD(&data_0213a1f8, s32 *, 0x34) | 0x20);
            break;
        case 6:
            M2C_FIELD(&data_0213a1f8, s32 *, 0x34) = (s32) (M2C_FIELD(&data_0213a1f8, s32 *, 0x34) | 1);
            break;
    }
    func_02031b94(arg0);
    func_02031d78(arg0);
    return arg0;
}
