#include "m2c.h"

typedef struct SaveHeader {
    s32 magic;
    u16 crc;
    u16 version;
    s64 playTime;
    s64 stamp;
    s32 size;
    u16 flags;
    u16 dataSize;
} SaveHeader;

typedef struct SaveManager {
    s32 unk_0;
    s32 slots[3];
    s32 results[6];
    SaveHeader headers[6];
    s32 offsets[6];
    SaveHeader *buffer;
    u8 state;
    u8 index;
    s32 step;
    u8 pad_10C[0xA];
    u8 language;
} SaveManager;

typedef struct Date {
    u32 year;
    u32 month;
    u32 day;
    u32 week;
} Date;

typedef struct Time {
    u32 hour;
    u32 minute;
    u32 second;
} Time;

void func_020ca0dc();
void func_020d066c();
extern char data_020f6400[];
extern s32 data_020fdb1c[];
extern char data_020f6434[];
extern char data_020f6410[];
extern char data_020f6414[];
extern char data_020f6418[];

char *func_020675a4(SaveManager *self, s64 stamp, char *text) {
    Date date;
    Time time;
    char *half;
    s32 separator;

    if (text == NULL) {
        return data_020f6400;
    }
    switch (data_020fdb1c[0]) {
        case 2:
        case 4:
        case 5:
        case 6:
            separator = '/';
            break;
        case 3:
            separator = '.';
            break;
    }
    if (stamp != 0) {
        func_020ca0dc(&date, &time, stamp);
        half = data_020f6410;
        if (time.hour >= 12) {
            half = data_020f6414;
        }
        if (time.hour > 12) {
            time.hour -= 12;
        }
        func_020d066c(text, data_020f6418, date.year, date.month, date.day, time.hour, time.minute, half);
    } else {
        func_020d066c(text, data_020f6434, separator, separator);
    }
    return text;
}
