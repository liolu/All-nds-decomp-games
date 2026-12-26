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

extern G *data_ov123_020dcdb4;

void func_ov123_0207784c(s32, s32 *);
void func_ov123_02077708(s32, s32, It *);
void func_ov123_020775a4(s32, s32);
void func_ov123_02077688(s32, s32, s32 *);
void func_ov123_02077ca8(s32, s32, s32, s32, s32, u8 *, s32, s32, void *, s32);
s32 func_ov123_02098290(void);
s32 func_ov123_02098b9c(s32);
s32 func_ov123_02090864(E12 *);
void func_ov123_02090194(E12 *, s32);
void func_ov123_020907e8(E12 *);
s32 func_ov123_02098518(E12 *, s32, s32);
void func_ov123_020983d4(s32);
s32 func_ov123_02097b18(void);
s32 func_ov123_020901d0(s32, E12 *);
void func_ov123_0209017c(s32, E12 *, u8 *);
void func_ov123_0209802c(s32, void *, s32);

void func_ov123_02098678(E12 *arr, s32 n) {
    s32 cnt;
    s32 i;
    u8 buf[0x18];
    It it;
    s32 k;
    s32 id;

    if (data_ov123_020dcdb4->c1e == 0) {
        func_ov123_0207784c(data_ov123_020dcdb4->w4, &cnt);
        func_ov123_02098290();
        for (i = 0; i < cnt; i++) {
            func_ov123_02077708(data_ov123_020dcdb4->w4, i, &it);
            func_ov123_02098290();
            for (k = 0; k < n; k++) {
                if (it.id == func_ov123_02098b9c(k)) {
                    if (func_ov123_02090864((E12 *) ((u8 *) arr + k * 12)) == 0) {
                        func_ov123_02090194(&arr[k], it.id);
                        func_ov123_020907e8(&arr[k]);
                        data_ov123_020dcdb4->c1d = 1;
                    }
                    break;
                }
            }
            if (k == n) {
                func_ov123_020775a4(data_ov123_020dcdb4->w4, it.id);
                func_ov123_02098290();
                cnt--;
                i--;
            }
        }
        data_ov123_020dcdb4->c1e = 1;
    }
    while (data_ov123_020dcdb4->c1c < n) {
        id = func_ov123_02098b9c(data_ov123_020dcdb4->c1c);
        if (id != 0) {
            if (func_ov123_02098518(arr, data_ov123_020dcdb4->c1c, id) == 0) {
                func_ov123_02077688(data_ov123_020dcdb4->w4, id, &i);
                func_ov123_02098290();
                if (i == -1) {
                    func_ov123_020983d4(id);
                }
            }
        } else if (func_ov123_020901d0(func_ov123_02097b18(), &arr[data_ov123_020dcdb4->c1c]) == -1) {
            func_ov123_0209017c(func_ov123_02097b18(), &arr[data_ov123_020dcdb4->c1c], buf);
            func_ov123_02077ca8(data_ov123_020dcdb4->w4, 0, 0, 0, 0, buf, 0, 0, func_ov123_0209802c, data_ov123_020dcdb4->c1c);
            data_ov123_020dcdb4->c1e = 2;
            return;
        }
        data_ov123_020dcdb4->c1c++;
    }
}
