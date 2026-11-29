/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x1C];
    u32 *unk1C;
} A;

void func_ov123_020acc4c(s32, s32);
void func_ov123_020c7210(void *, M2C_UNK *);
extern A *data_ov123_020dfa80;
extern M2C_UNK func_ov123_020ac7b0;

void func_ov123_020ac828(void *arg0) {
    u32 *p;
    u8 buf[8];
    s32 t;

    p                  = ((A *) data_ov123_020dfa80)->unk1C;
    *(s32 *) buf       = (s32) ((*p & 0x01FF0000) >> 0x10);
    t                  = (s32) (*p & 0xFF);
    *(s32 *) (buf + 4) = t;
    t += 0xC;
    *(s32 *) (buf + 4) = t;
    func_ov123_020acc4c(1, t);
    if (*(s32 *) (buf + 4) < 0xC0) {
        return;
    }
    func_ov123_020c7210(arg0, &func_ov123_020ac7b0);
}
