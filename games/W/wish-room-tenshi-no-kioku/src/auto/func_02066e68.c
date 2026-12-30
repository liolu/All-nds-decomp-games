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

void func_020cae0c();
void func_020d0504();
extern char data_020f6cc8[];
extern char data_020f6ccc[];
extern char data_020f6cd0[];
extern char data_020f6cd4[];
extern char data_020f6cf0[];

char *func_02066e68(SaveManager *self, s64 stamp, char *text) {
    Date date;
    Time time;
    char *half;

    if (text == NULL) {
        return data_020f6cc8;
    }
    if (stamp != 0) {
        func_020cae0c(&date, &time, stamp);
        half = data_020f6ccc;
        if (time.hour == 12) {
            half = data_020f6cd0;
        } else if (time.hour > 12) {
            half = data_020f6cd0;
            time.hour -= 12;
        }
        func_020d0504(text, data_020f6cd4, date.year, date.month, date.day, time.hour, time.minute, half);
    } else {
        func_020d0504(text, data_020f6cf0, date.year, date.month, date.day, time.hour, time.minute);
    }
    return text;
}
