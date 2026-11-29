/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 year;
    s32 month;
    s32 day;
    s32 week;
} RTCDate;
typedef struct {
    s32 hour;
    s32 minute;
    s32 second;
} RTCTime;

s32 func_020274a4(char *);
s32 func_020181b0(RTCDate *);
s32 func_020180f0(RTCTime *);
s64 func_02018430(RTCDate *, RTCTime *);
char *func_020274c0(char *, char *);
s32 func_020294c8(char *);
s32 func_02027608(char *, char *);

extern char data_ov123_020d7e58[];
extern char *data_ov123_020d7e28[];
extern s32 data_0203e4e0;
extern s32 data_ov123_020dcbe4;
extern s64 data_ov123_020dcbe8;

s32 func_ov123_020946e8(char *str) {
    RTCDate d;
    RTCTime t;
    char buf[0x24];
    s64 now;
    s64 cmp;
    s32 i;

    if (func_020274a4(str) != func_020274a4(data_ov123_020d7e58)) {
        goto fail;
    }
    if (str[7] != ' ') {
        goto fail;
    }
    if (str[11] != ' ') {
        goto fail;
    }
    if (str[16] != ' ') {
        goto fail;
    }
    if (str[19] != ':') {
        goto fail;
    }
    if (str[22] != ':') {
        goto fail;
    }
    if (str[25] != ' ') {
        goto fail;
    }
    if (func_020181b0(&d) != 0) {
        goto fail;
    }
    if (func_020180f0(&t) != 0) {
        goto fail;
    }
    now = func_02018430(&d, &t);
    if (now == -1) {
        goto fail;
    }
    func_020274c0(buf, str);
    buf[7]        = 0;
    buf[11]       = 0;
    buf[16]       = 0;
    buf[19]       = 0;
    buf[22]       = 0;
    buf[25]       = 0;
    data_0203e4e0 = 0;
    d.year        = func_020294c8(&buf[12]);
    if (data_0203e4e0 == 0x22) {
        goto fail;
    }
    d.year -= 2000;
    d.month = 13;
    for (i = 0; i < 12; i++) {
        if (func_02027608(data_ov123_020d7e28[i], &buf[8]) == 0) {
            d.month = i + 1;
            break;
        }
    }
    if ((u32) d.month > 12) {
        goto fail;
    }
    data_0203e4e0 = 0;
    d.day         = func_020294c8(&buf[5]);
    if (data_0203e4e0 == 0x22) {
        goto fail;
    }
    data_0203e4e0 = 0;
    t.hour        = func_020294c8(&buf[17]);
    if (data_0203e4e0 == 0x22) {
        goto fail;
    }
    data_0203e4e0 = 0;
    t.minute      = func_020294c8(&buf[20]);
    if (data_0203e4e0 == 0x22) {
        goto fail;
    }
    data_0203e4e0 = 0;
    t.second      = func_020294c8(&buf[23]);
    if (data_0203e4e0 == 0x22) {
        goto fail;
    }
    cmp = func_02018430(&d, &t);
    if (cmp == -1) {
        goto fail;
    }
    data_ov123_020dcbe8 = now - cmp;
    data_ov123_020dcbe4 = 1;
    return 1;
fail:
    return 0;
}
