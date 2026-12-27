/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct SoundHandle SoundHandle;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} SoundEntry;

typedef struct {
    u8 unk_00[0x20];
    SoundEntry entries[1]; /* 0x20 */
} SoundTable;

typedef struct {
    u8 unk_000[0xA48];
    SoundTable *unk_A48;
} SoundRoot;

void func_0200580c(void *lock);
void func_02005890(void *lock);
void func_0204c118(SoundHandle *handle, f32 rate);
void func_0204c378(SoundHandle *handle, s32 arg1, s32 arg2);
extern SoundRoot data_020bcc00;
extern u8 data_020bd6e8;
extern SoundHandle *data_020bd724[];
extern u8 data_020bd72c[];

void func_02067968(s32 arg0, s32 arg1, s32 arg2) {
    if (data_020bd6e8 == 0) {
        return;
    }
    func_0200580c(data_020bd72c);
    func_0204c118(data_020bd724[arg0], 1.0f);
    func_0204c378(data_020bd724[arg0], data_020bcc00.unk_A48->entries[arg2].unk_00, arg1);
    func_02005890(data_020bd72c);
}
