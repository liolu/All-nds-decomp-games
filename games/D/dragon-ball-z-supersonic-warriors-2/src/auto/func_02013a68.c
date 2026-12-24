/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02012458();                            /* extern */
M2C_UNK func_020189f0(s32);                         /* extern */
M2C_UNK func_02019048(s32, s32);                    /* extern */
M2C_UNK func_0201d48c(void *);                      /* extern */
extern void *data_020d5fe0;

void func_02013a68(void) {
    func_02019048((M2C_FIELD(data_020d5fe0, u8 *, 0x7E48) * 0x2D8) + (s32) (data_020d5fe0 + 0x7580),
                  (M2C_FIELD(data_020d5fe0, u8 *, 0x8730) * 0x2D8) + (s32) (data_020d5fe0 + 0x7E68));
    func_0201d48c(data_020d5fe0 + 0x384);
    func_020189f0((M2C_FIELD(data_020d5fe0, u8 *, 0x7E48) * 0x2D8) + (s32) (data_020d5fe0 + 0x7580));
    func_020189f0((M2C_FIELD(data_020d5fe0, u8 *, 0x8730) * 0x2D8) + (s32) (data_020d5fe0 + 0x7E68));
    func_02012458();
}
