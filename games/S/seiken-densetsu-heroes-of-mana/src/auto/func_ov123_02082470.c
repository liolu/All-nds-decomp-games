/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct T {
    u8 b[16];
} T;

s32 func_ov123_02076090();
void func_ov123_02076098(s32);
void func_ov123_02082cdc(T *, s32);
void func_ov123_02082554(s32, s32, s32, T *, s32);
extern T data_ov123_020d07a8;
extern u8 data_ov123_020d6c00;
extern void *data_ov123_020d6bec;
extern s32 data_ov123_020dc37c;

void func_ov123_02082470(void) {
    T b;
    T a;
    s32 i;
    if (data_ov123_020dc37c == 0) {
        return;
    }
    i = func_ov123_02076090() - 1;
    if (i >= 0) {
        a = data_ov123_020d07a8;
        do {
            b                   = a;
            data_ov123_020d6bec = &data_ov123_020d6c00;
            func_ov123_02082cdc(&b, 15);
            func_ov123_02082554(i, 0, 0, &b, 0);
            i--;
        } while (i >= 0);
    }
    func_ov123_02076098(data_ov123_020dc37c);
    data_ov123_020dc37c = 0;
}
