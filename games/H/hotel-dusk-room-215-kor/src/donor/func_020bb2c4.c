/* compiler: 1.2/sp3  */
/* func_02022d70 from atama-de-do-kotencotenco/src/donor/func_02022d70.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef struct Pos {
    s32 a;
    s32 b;
} Pos;
typedef struct Inst {
    u8 type;
    u8 pad;
    u16 idx;
    u16 key;
    u8 pad2[0x6];
} Inst;
extern void func_020c4d60(Pos *);
extern s32 func_020c4d80(void *, Inst *, Pos *);
extern s32 func_020bb1fc(void *, u16, s32, s32);
s32 func_020bb2c4(void *a, void *bank, u16 key, s32 c, s32 d) {
    Pos pos;
    Pos first;
    Inst inst;
    func_020c4d60(&first);
    pos = first;
    if (bank == 0) {
        return 0;
    }
    if (func_020c4d80(bank, &inst, &pos)) {
        do {
            if (inst.type == 1 && key == inst.key) {
                if (!func_020bb1fc(a, inst.idx, c, d)) {
                    return 0;
                }
            }
        } while (func_020c4d80(bank, &inst, &pos));
    }
    return 1;
}
