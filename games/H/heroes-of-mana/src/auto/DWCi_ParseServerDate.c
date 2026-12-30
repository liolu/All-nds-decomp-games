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

s32 strlen(char *);
s32 RTC_GetDate(RTCDate *);
s32 RTC_GetTime(RTCTime *);
s64 RTC_ConvertDateTimeToSecond(RTCDate *, RTCTime *);
char *strcpy(char *, char *);
s32 atol(char *);
s32 strcmp(char *, char *);

extern char data_ov123_020dc5d8[];
extern char *data_ov123_020dc5a8[];
extern s32 errno;
extern s32 data_ov123_020e170c;
extern s64 data_ov123_020e1710;

s32 DWCi_ParseServerDate(char *str) {
    RTCDate d;
    RTCTime t;
    char buf[0x24];
    s64 now;
    s64 cmp;
    s32 i;

    if (strlen(str) != strlen(data_ov123_020dc5d8)) {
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
    if (RTC_GetDate(&d) != 0) {
        goto fail;
    }
    if (RTC_GetTime(&t) != 0) {
        goto fail;
    }
    now = RTC_ConvertDateTimeToSecond(&d, &t);
    if (now == -1) {
        goto fail;
    }
    strcpy(buf, str);
    buf[7]  = 0;
    buf[11] = 0;
    buf[16] = 0;
    buf[19] = 0;
    buf[22] = 0;
    buf[25] = 0;
    errno   = 0;
    d.year  = atol(&buf[12]);
    if (errno == 0x22) {
        goto fail;
    }
    d.year -= 2000;
    d.month = 13;
    for (i = 0; i < 12; i++) {
        if (strcmp(data_ov123_020dc5a8[i], &buf[8]) == 0) {
            d.month = i + 1;
            break;
        }
    }
    if ((u32) d.month > 12) {
        goto fail;
    }
    errno = 0;
    d.day = atol(&buf[5]);
    if (errno == 0x22) {
        goto fail;
    }
    errno  = 0;
    t.hour = atol(&buf[17]);
    if (errno == 0x22) {
        goto fail;
    }
    errno    = 0;
    t.minute = atol(&buf[20]);
    if (errno == 0x22) {
        goto fail;
    }
    errno    = 0;
    t.second = atol(&buf[23]);
    if (errno == 0x22) {
        goto fail;
    }
    cmp = RTC_ConvertDateTimeToSecond(&d, &t);
    if (cmp == -1) {
        goto fail;
    }
    data_ov123_020e1710 = now - cmp;
    data_ov123_020e170c = 1;
    return 1;
fail:
    return 0;
}
