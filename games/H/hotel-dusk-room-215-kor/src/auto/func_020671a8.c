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

void func_020c31b4();
void func_02067114();
s32 func_020c97e4();
s64 func_020c9ef8();
void func_020cccc8();
s32 func_0209a694();
s32 func_02098c64();
void func_02067ea8();
void func_02067ed8();
void func_020c38a4();
void func_020c3750();
s32 GetCRC16();
void func_02098e50();
void func_0209a4f0();
s32 func_0209a670();
u64 func_020c2cdc();
void func_020c2430();
extern u8 data_021105f8[];
extern GameData data_02104afc;
extern u8 data_021120a4[];
extern u8 data_02113b50[];

s32 func_020671a8(SaveManager *self, SaveHeader *head) {
    Date date;
    Time time;
    s64 now;

    if (head == NULL) {
        func_020c31b4();
    }
    func_02067114(self, head);
    if (func_020c97e4(&date, &time) != 0) {
        return 0xC;
    }
    now = func_020c9ef8(&date, &time);
    if (now == -1) {
        return 0xC;
    }
    {
        GameData *const game = (GameData *) data_021105f8;
        head->stamp          = now;
        func_02098e50(&data_02104afc);
        func_0209a4f0((GameData *) data_021105f8);
        game->played += func_020c2cdc() * 64 / 0x1FF6210;
        head->playTime = game->played;
        head->flags    = 0;
        if (func_0209a694(game) != 0 || func_0209a670(game) != 0) {
            head->flags |= 1;
        }
        if (func_02098c64(&data_02104afc) != 0) {
            head->flags |= 2;
        }
        head->dataSize = 0x1AAC;
        head->version  = game->major << 8;
        head->version |= (u8) game->minor;
        func_02067ea8(self);
        func_020c38a4(game, (u8 *) head + 0x20, 0x1AAC);
        func_020c38a4(data_021120a4, (u8 *) head + 0x1ACC, 0x1AAC);
        func_020c3750(data_02113b50, (u8 *) head + 0x3600, 0x4800);
        func_02067ed8(self, head, (u8 *) head + 0x7E00, 0x7E);
        head->crc = GetCRC16(0, (u8 *) head + 0x20, 0xA9E0);
    }
    func_020c2430();
    return 0;
}
