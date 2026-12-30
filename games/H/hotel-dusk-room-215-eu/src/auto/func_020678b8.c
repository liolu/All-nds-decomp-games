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

void func_020cccc8();
void func_020d23c0();
extern char data_020f8a30[];
extern s32 data_02100bbc[];
extern char data_020f6434[];
extern char data_020f8a34[];
extern char data_020f8a50[];
extern char data_020f8a6c[];

char *func_020678b8(SaveManager *self, s64 stamp, char *text) {
    Date date;
    Time time;
    s32 separator;

    if (text == NULL) {
        return data_020f8a30;
    }
    switch (data_02100bbc[0]) {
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
        func_020cccc8(&date, &time, stamp);
        if (data_02100bbc[0] == 5) {
            func_020d23c0(text, data_020f8a34, date.day, separator, date.month, separator, date.year, time.hour, time.minute);
        } else {
            func_020d23c0(text, data_020f8a50, date.day, separator, date.month, separator, date.year, time.hour, time.minute);
        }
    } else {
        func_020d23c0(text, data_020f8a6c, separator, separator);
    }
    return text;
}
