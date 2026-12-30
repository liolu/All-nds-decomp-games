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

s32 func_02067240();
s32 func_02067bc0();
SaveHeader *func_02067a90();
void func_020cab20();
char *func_020b6de4();
void func_020d23c0();
extern char data_020f8a30[];
extern u8 data_02103e78[];

char *func_020677f4(SaveManager *self, s32 index, char *text) {
    Date date;
    Time time;
    s64 played;
    u32 hours;
    char *format;

    if (func_02067240(self, index) == 0) {
        return data_020f8a30;
    }
    if (text == NULL) {
        return data_020f8a30;
    }
    played = 0;
    if (func_02067bc0(self, index) != 0) {
        played = func_02067a90(self, index)->playTime;
    }
    hours  = played / 3600;
    format = func_020b6de4(data_02103e78, 0x25);
    func_020d23c0(text, format, hours, (s32) ((played - hours * 3600) / 60));
    return text;
}
