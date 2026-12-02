/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E12 {
    u8 b[12];
} E12;

typedef struct G {
    s32 state;
    s32 w4;
    u8 pad8[0x1C - 0x8];
    u8 c1c;
    u8 c1d;
    u8 c1e;
} G;

typedef struct It {
    s32 id;
    u8 pad[0x214 - 4];
} It;

extern G *data_ov123_020e18dc;

void func_ov123_0207b9c0(s32, s32 *);
void func_ov123_0207b87c(s32, s32, It *);
void func_ov123_0207b718(s32, s32);
void func_ov123_0207b7fc(s32, s32, s32 *);
void func_ov123_0207be1c(s32, s32, s32, s32, s32, u8 *, s32, s32, void *, s32);
s32 func_ov123_0209c510(void);
s32 func_ov123_0209ce1c(s32);
s32 func_ov123_02094a5c(E12 *);
void func_ov123_02094390(E12 *, s32);
void func_ov123_020949e0(E12 *);
s32 func_ov123_0209c798(E12 *, s32, s32);
void func_ov123_0209c654(s32);
s32 func_ov123_0209bd34(void);
s32 func_ov123_020943cc(s32, E12 *);
void func_ov123_02094378(s32, E12 *, u8 *);
void func_ov123_0209c2ac(s32, void *, s32);

void func_ov123_0209c8f8(E12 *arr, s32 n) {
    s32 cnt;
    s32 i;
    u8 buf[0x18];
    It it;
    s32 k;
    s32 id;

    if (data_ov123_020e18dc->c1e == 0) {
        func_ov123_0207b9c0(data_ov123_020e18dc->w4, &cnt);
        func_ov123_0209c510();
        for (i = 0; i < cnt; i++) {
            func_ov123_0207b87c(data_ov123_020e18dc->w4, i, &it);
            func_ov123_0209c510();
            for (k = 0; k < n; k++) {
                if (it.id == func_ov123_0209ce1c(k)) {
                    if (func_ov123_02094a5c((E12 *) ((u8 *) arr + k * 12)) == 0) {
                        func_ov123_02094390(&arr[k], it.id);
                        func_ov123_020949e0(&arr[k]);
                        data_ov123_020e18dc->c1d = 1;
                    }
                    break;
                }
            }
            if (k == n) {
                func_ov123_0207b718(data_ov123_020e18dc->w4, it.id);
                func_ov123_0209c510();
                cnt--;
                i--;
            }
        }
        data_ov123_020e18dc->c1e = 1;
    }
    while (data_ov123_020e18dc->c1c < n) {
        id = func_ov123_0209ce1c(data_ov123_020e18dc->c1c);
        if (id != 0) {
            if (func_ov123_0209c798(arr, data_ov123_020e18dc->c1c, id) == 0) {
                func_ov123_0207b7fc(data_ov123_020e18dc->w4, id, &i);
                func_ov123_0209c510();
                if (i == -1) {
                    func_ov123_0209c654(id);
                }
            }
        } else if (func_ov123_020943cc(func_ov123_0209bd34(), &arr[data_ov123_020e18dc->c1c]) == -1) {
            func_ov123_02094378(func_ov123_0209bd34(), &arr[data_ov123_020e18dc->c1c], buf);
            func_ov123_0207be1c(data_ov123_020e18dc->w4, 0, 0, 0, 0, buf, 0, 0, func_ov123_0209c2ac, data_ov123_020e18dc->c1c);
            data_ov123_020e18dc->c1e = 2;
            return;
        }
        data_ov123_020e18dc->c1c++;
    }
}
