#include "m2c.h"
typedef struct {
    u8 pad[0x1a0];
    s32 mode;
    u8 pad2[2];
    u8 flag;
} S;
S *func_ov123_020990d8(void);
s32 func_ov123_0209a244(s32 x);
s32 func_ov123_0209b164(s32 *arr, u32 n) {
    u32 i;
    if (func_ov123_020990d8()->flag != 0) {
        if (func_ov123_020990d8()->mode == 4) {
            return 1;
        }
    }
    for (i = 0; i < n; i++) {
        if (func_ov123_0209a244(arr[i]) == 0) {
            return 0;
        }
        if (func_ov123_020990d8()->flag != 0) {
            if (func_ov123_020990d8()->mode == 1) {
                return 1;
            }
        }
    }
    return 1;
}
