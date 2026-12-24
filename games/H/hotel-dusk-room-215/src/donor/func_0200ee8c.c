/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CURSOR_MOVE_EnableInput from https://github.com/Project-Holon/aletheia src/game/arm9/cursor_move.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
struct CursorEntry {
    u32 reserved00;
    u8 next[4];
    u8 tag[4];
};
typedef void (*CursorCb)(void *ctx, u8 cur, int prev);
struct CursorVtbl {
    CursorCb onStart;
    CursorCb onCancel;
    CursorCb onMove;
    CursorCb onCommit;
};
struct Cursor {
    struct CursorEntry *entries;
    u32 state;
    u32 mode;
    u8 inputEnabled;
    u8 cur;
    u8 prev;
    u8 saved;
    u32 skipBitmap[2];
    struct CursorVtbl *vt;
    void *ctx;
};
extern void func_0200ee8c(struct Cursor *obj);
void func_0200ee8c(struct Cursor *obj) {
    obj->inputEnabled = 1;
}
