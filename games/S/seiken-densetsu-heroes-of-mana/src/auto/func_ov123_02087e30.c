/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Buf {
    s32 w[16];
} Buf;
extern void *data_ov123_020dc7cc;
void *func_ov123_02076108(s32, s32, void *);
void func_ov123_02075fcc(void *, Buf *);
s32 func_ov123_02076090(void *);
void func_ov123_02076020(void *, s32);
void func_ov123_02087ec8(void);

void func_ov123_02087e30(void) {
    Buf b = {0};
    if (data_ov123_020dc7cc == 0) {
        data_ov123_020dc7cc = func_ov123_02076108(0x40, 4, func_ov123_02087ec8);
    }
    func_ov123_02075fcc(data_ov123_020dc7cc, &b);
    func_ov123_02076020(data_ov123_020dc7cc, func_ov123_02076090(data_ov123_020dc7cc) - 1);
}
