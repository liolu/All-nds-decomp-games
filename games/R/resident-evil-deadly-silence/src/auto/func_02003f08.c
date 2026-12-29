/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 count;
    u8 slot;
    u8 state;
    u8 unk6;
    u8 unk7;
} Entry;

typedef struct {
    u8 unk_00[0x14];
    s32 offset;
    s32 count;
    u8 unk_1c[0x14];
    Entry *entries;
} Save;

typedef struct {
    Save *save;
    u8 unk_04[0x1A4];
    s32 status;
} SaveState;

extern SaveState data_02136eb0;

typedef struct {
    u8 unk_00[0xA6];
    u16 lock;
} Backup;

extern Backup data_02136fb0;
void func_0200426c(s32 arg0, s32 count, s32 state, void *out);
void func_0210c0cc(u16 lock);
void func_0210c0bc(u16 lock);
s32 func_02004b58(Save *save, u8 index);
s32 func_02004aec(void);
s32 func_0210c764(void *src, s32 dst, u32 size, void *callback, void *arg, s32 async, s32 kind, s32 retry, s32 mode);

/* Writes the header of an entry in every copy of the save. */
s32 func_02003f08(s32 index) {
    u8 buffer[0x20];
    s32 address;
    u8 *src;
    s32 count = 0;

    data_02136eb0.save->count++;
    func_0200426c(0, data_02136eb0.save->count, 0xEE, buffer);
    func_0210c0cc(data_02136fb0.lock);
    address = func_02004b58(data_02136eb0.save, index);
    src     = buffer;
    while (address != -1) {
        if (func_0210c764(src, address + data_02136eb0.save->offset, 0x20, NULL, NULL, 0, 8, 10, 2) != 0) {
            count++;
        }
        address = func_02004aec();
    }
    func_0210c0bc(data_02136fb0.lock);
    return count != 0 ? 1 : 0;
}
