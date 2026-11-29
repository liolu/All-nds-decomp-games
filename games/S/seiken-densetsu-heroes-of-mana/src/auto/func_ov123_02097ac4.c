/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x14];
    void (*fn)(s32, s32, s32);
    s32 data;
} Obj14;

void func_ov123_02095314(s32, s32);
void func_ov123_02097a3c(void);
extern Obj14 *data_ov123_020dcdac;

void func_ov123_02097ac4(s32 a, s32 b) {
    if (data_ov123_020dcdac == NULL) {
        return;
    }
    if (a == 0) {
        return;
    }
    func_ov123_02095314(a, b);
    if (data_ov123_020dcdac->fn != NULL) {
        data_ov123_020dcdac->fn(a, 0, data_ov123_020dcdac->data);
    }
    func_ov123_02097a3c();
}
