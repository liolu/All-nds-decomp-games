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

s32 func_020667e8();
s32 func_02067120();
SaveHeader *func_02066ff0();
void func_020cae0c();
char *func_020b5110();
void func_020d0504();
extern char data_020f6cc8[];
extern u8 data_02100e98[];

char *func_02066d80(SaveManager *self, s32 index, char *text) {
    Date date;
    Time time;
    s64 played;
    u32 hours;
    char *format;

    if (func_020667e8(self, index) == 0) {
        return data_020f6cc8;
    }
    if (text == NULL) {
        return data_020f6cc8;
    }
    played = 0;
    if (func_02067120(self, index) != 0) {
        played = func_02066ff0(self, index)->playTime;
    }
    func_020cae0c(&date, &time, played);
    hours  = played / 3600;
    format = func_020b5110(data_02100e98, 0x25);
    func_020d0504(text, format, hours, (s32) ((played - hours * 3600) / 60));
    return text;
}
