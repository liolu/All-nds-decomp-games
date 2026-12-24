/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MYSTERY_DATA_IsCardExist from https://github.com/Project-Holon/aletheia src/game/arm9/mystery_data.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct MysteryData {
    u8 *buffer;
    u32 saveType;
    struct SaveOutsideWork *extraSave;
};
struct SaveOutsideWork {
    u32 magic;
    u32 counter;
    u16 crc;
    u8 payload[0x368];
    u32 state;
    u8 loaded;
    u8 phase;
    u8 copyIndex;
    u8 pad37B;
    u16 token;
    u16 pad37E;
};
typedef struct SaveOutsideWork SaveOutsideWork;
extern int func_02051668(struct MysteryData *data, u32 slot);
extern u32 func_02051638(struct MysteryData *data, u32 slot);
extern void func_0205153c(struct MysteryData *data);
extern void func_0205152c(struct MysteryData *data);
int func_02051668(struct MysteryData *data, u32 slot);
u32 func_02051638(struct MysteryData *data, u32 slot) {
    u32 exists;

    func_0205152c(data);
    exists = func_02051668(data, slot);
    func_0205153c(data);
    return exists;
}
void func_0205153c(struct MysteryData *data);
void func_0205152c(struct MysteryData *data);
