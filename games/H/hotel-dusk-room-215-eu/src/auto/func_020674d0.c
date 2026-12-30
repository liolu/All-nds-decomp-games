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

typedef struct GameData {
    u16 major;
    u16 unk_2;
    s16 minor;
    s64 start;
    u8 pad_6[0x1360];
    s64 played;
} GameData;

void func_020c54f4();
void func_0206743c();
s32 func_020cca40();
s64 func_020ccf20();
void func_020cccc8();
s32 func_0209a730();
s32 func_02098d00();
void func_020681e8();
void func_02068218();
void func_020c5bec();
void func_020c5ae0();
s32 GetCRC16();
void func_02098eec();
void func_0209a58c();
s32 func_0209a70c();
u64 func_020c4f40();
void func_020c4690();
extern u8 data_02113694[];
extern GameData data_02107b98;
extern u8 data_02115140[];
extern u8 data_02116bec[];

s32 func_020674d0(SaveManager *self, SaveHeader *head) {
    Date date;
    Time time;
    s64 now;

    if (head == NULL) {
        func_020c54f4();
    }
    func_0206743c(self, head);
    if (func_020cca40(&date, &time) != 0) {
        return 0xC;
    }
    now = func_020ccf20(&date, &time);
    if (now == -1) {
        return 0xC;
    }
    {
        GameData *const game = (GameData *) data_02113694;
        head->stamp          = now;
        func_02098eec(&data_02107b98);
        func_0209a58c((GameData *) data_02113694);
        game->played += func_020c4f40() * 64 / 0x1FF6210;
        head->playTime = game->played;
        head->flags    = 0;
        if (func_0209a730(game) != 0 || func_0209a70c(game) != 0) {
            head->flags |= 1;
        }
        if (func_02098d00(&data_02107b98) != 0) {
            head->flags |= 2;
        }
        head->dataSize = 0x1AAC;
        head->version  = game->major << 8;
        head->version |= (u8) game->minor;
        func_020681e8(self);
        func_020c5bec(game, (u8 *) head + 0x20, 0x1AAC);
        func_020c5bec(data_02115140, (u8 *) head + 0x1ACC, 0x1AAC);
        func_020c5ae0(data_02116bec, (u8 *) head + 0x3600, 0x4800);
        func_02068218(self, head, (u8 *) head + 0x7E00, 0x7E);
        head->crc = GetCRC16(0, (u8 *) head + 0x20, 0xA9E0);
    }
    func_020c4690();
    return 0;
}
