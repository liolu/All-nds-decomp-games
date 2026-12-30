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

s32 func_02066f18();
s32 func_02067880();
SaveHeader *func_02067750();
void func_020cab20();
char *func_020b6de4();
void func_020d066c();
extern char data_020f6400[];
extern u8 data_020e2428[];
extern u8 data_020e2434[];
extern char data_020f6404[];

char *func_020674cc(SaveManager *self, s32 index, char *text) {
    Date date;
    Time time;
    s64 played;
    u32 hours;

    if (func_02066f18(self, index) == 0) {
        return data_020f6400;
    }
    if (text == NULL) {
        return data_020f6400;
    }
    played = 0;
    if (func_02067880(self, index) != 0) {
        played = func_02067750(self, index)->playTime;
    }
    hours = played / 3600;
    func_020d066c(text, data_020f6404, hours, data_020e2434, (s32) ((played - hours * 3600) / 60), data_020e2428);
    return text;
}
