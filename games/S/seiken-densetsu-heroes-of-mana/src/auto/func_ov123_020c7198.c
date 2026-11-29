/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0xc];
    s32 f;
    u8 pad2[1];
    u8 fl;
} O;
typedef struct {
    void *first;
    u8 pad[60];
} E;
void func_ov123_020c6070(void *);
void func_ov123_020c69a4(void *);
void func_ov123_020c50b0(void *, void *);
extern E *data_ov123_020dfc4c;
void func_ov123_020c7198(s32 i, u8 *o) {
    if (o[0x11] != 0) {
        func_ov123_020c6070(o + 0xc);
    }
    func_ov123_020c69a4(o);
    func_ov123_020c50b0(data_ov123_020dfc4c[i].first, o);
}
