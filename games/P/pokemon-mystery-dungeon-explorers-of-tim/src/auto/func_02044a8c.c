#include "m2c.h"

M2C_UNK func_02001150();                      /* extern */
M2C_UNK func_02009398();                      /* extern */
M2C_UNK func_020096ec();                      /* extern */
M2C_UNK func_0200a51c();                         /* extern */
M2C_UNK func_020447dc();                      /* extern */
extern void *data_020a91e4;

void func_02044a8c(void) {
    func_020447dc(data_020a91e4);
    func_020447dc(data_020a91e4 + 0x18);
    func_0200a51c(M2C_FIELD(data_020a91e4, s32 *, 8));
    func_0200a51c(M2C_FIELD(data_020a91e4, s32 *, 0x20));
    func_020447dc(data_020a91e4 + 0x30);
    func_020447dc(data_020a91e4 + 0x48);
    func_0200a51c(M2C_FIELD(data_020a91e4, s32 *, 0x38));
    func_0200a51c(M2C_FIELD(data_020a91e4, s32 *, 0x50));
    func_020096ec(data_020a91e4 + 0x1CC);
    func_020096ec(data_020a91e4 + 0x1F4);
    func_02009398(data_020a91e4 + 0x1A4);
    func_02009398(data_020a91e4 + 0x1B8);
    func_02001150(data_020a91e4);
    data_020a91e4 = NULL;
}
