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
    u8 pad_6[0x1362];
    s64 start;
    s64 played;
} GameData;

void func_020c3638();
void func_020669e4();
s32 func_020cab84();
s64 func_020cb064();
void func_020cae0c();
s32 func_02098bf4();
s32 func_02097358();
void func_02067748();
void func_02067778();
void func_020c3d30();
void func_020c3c24();
s32 GetCRC16();
extern u8 data_02104738[];
extern GameData data_0211020c;
extern u8 data_02111cb8[];
extern u8 data_02113764[];

s32 func_02066a78(SaveManager *self, SaveHeader *head) {
    Date date;
    Time time;
    s64 now;
    s64 delta;

    if (head == NULL) {
        func_020c3638();
    }
    func_020669e4(self, head);
    if (func_020cab84(&date, &time) != 0) {
        return 0xC;
    }
    now = func_020cb064(&date, &time);
    if (now == -1) {
        return 0xC;
    }
    {
        GameData *const game = &data_0211020c;
        head->stamp          = now;
        delta                = now - game->start;
        func_020cae0c(&date, &time, game->start);
        func_020cae0c(&date, &time, delta);
        game->played += delta;
        head->playTime = game->played;
        head->flags    = 0;
        if (func_02098bf4(game) != 0) {
            head->flags |= 1;
        }
        if (func_02097358(data_02104738) != 0) {
            head->flags |= 2;
        }
        head->dataSize = 0x1AAC;
        head->version  = game->major << 8;
        head->version |= (u8) game->minor;
        func_02067748(self);
        func_020c3d30(game, (u8 *) head + 0x20, 0x1AAC);
        func_020c3d30(data_02111cb8, (u8 *) head + 0x1ACC, 0x1AAC);
        func_020c3c24(data_02113764, (u8 *) head + 0x3600, 0x4800);
        func_02067778(self, head, (u8 *) head + 0x7E00, 0x7E);
        head->crc = GetCRC16(0, (u8 *) head + 0x20, 0xA9E0);
    }
    return 0;
}
