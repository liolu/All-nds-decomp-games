/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern void *(*data_ov123_020de32c)(u32);
extern void (*data_ov123_020de338)(void *);
extern u8 data_ov123_020de34c[];

s32 func_ov123_020a52c8(u32 a, u32 b, u32 c, u32 d);
s32 func_ov123_020a53dc(void *a, u32 b);
s32 func_ov123_020a5284(void);
void func_ov123_020a4f94(void *a, void *b);
void func_ov123_020a4f28(void *);
void OS_CreateAlarm(void *a);
void OS_SetAlarm(void *a, u32 lo, u32 hi, void *fn, s32 arg);
s32 func_0200ec4c(void *a, void *b, u32 c);
void func_02010104(void *a);

s32 func_ov123_020a4bb0(s32 **out) {
    s32 done;
    s32 ret;
    s32 loop;
    s32 cnt;
    s32 tries;
    u8 *buf;
    u8 *save;
    u32 msg;
    u8 alarm[0x2c];
    s32 *p;
    u8 *q;

    done  = 0;
    ret   = -1;
    loop  = 1;
    cnt   = 0;
    tries = 0;
    if (data_ov123_020de32c == 0 || data_ov123_020de338 == 0) {
        return -1;
    }
    buf = data_ov123_020de32c(0x3000);
    if (buf == 0) {
        return -1;
    }
    save = buf;
    if (func_ov123_020a52c8(0, 0, 0, 0x30BFFE) == 0) {
        goto end;
    }
    OS_CreateAlarm(alarm);
    OS_SetAlarm(alarm, 0x3FEC42, 0, func_ov123_020a4f28, 0x13);
    do {
        func_0200ec4c(data_ov123_020de34c, &msg, 1);
        switch (msg) {
            case 4:
            case 8:
            case 18:
                break;
            case 19:
                if (done == 0) {
                    if (tries != 0) {
                        cnt = func_ov123_020a53dc(buf, 0x40);
                    }
                    if (func_ov123_020a5284() == 0) {
                        goto fail;
                    }
                    done = 1;
                }
                break;
            case 5:
                if (done == 0) {
                    if (tries < 8) {
                        tries++;
                    } else {
                        cnt = func_ov123_020a53dc(buf, 0x40);
                        if (func_ov123_020a5284() == 0) {
                            goto fail;
                        }
                        done = 1;
                    }
                }
                break;
            case 10:
                loop = 0;
                ret  = 0;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            default:
                goto fail;
        }
    } while (loop != 0);
    if (cnt != 0) {
        p = data_ov123_020de32c((cnt - 1) * 0x54 + 0x58);
        if (p == 0) {
            goto fail;
        }
    } else {
        p = data_ov123_020de32c(0x58);
        if (p == 0) {
            goto fail;
        }
    }
    *out = p;
    *p   = cnt;
    done = 0;
    if (done < cnt) {
        q = (u8 *) (p + 1);
        do {
            func_ov123_020a4f94(buf, q);
            buf += 0xC0;
            q += 0x54;
            done++;
        } while (done < cnt);
    }
fail:
    func_02010104(alarm);
    while (func_0200ec4c(data_ov123_020de34c, &msg, 0) == 1) {
    }
end:
    data_ov123_020de338(save);
    return ret;
}
