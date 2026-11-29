/* compiler: 2.0/sp1p5 -profile */
/* near start: 5 diffs with profile "2.0/sp1p5 -profile" */
#include "m2c.h"

typedef struct {
    u32 a;
    u32 b : 2;
    u32 c : 6;
} Ent;
typedef struct {
    u8 pad[0x28];
    u8 *tbl;
} G0;
typedef struct {
    u8 pad[0x100];
    void *p[4];
} G1;

extern s32 func_02014248(void *, s32, s32);
extern s32 GetFilePosForSkana(s32, s32 *, s32 *);
extern void func_02010e50(s32, void *, s32);
extern void func_0200f8d4(s32, s32, void *);
extern void *func_0200f948(s32, s32, s32);
extern void func_02010910(void);
extern s32 func_020142b4(void *, void *, s32);
extern G0 *data_02038538;
extern u8 data_02038540;
extern G1 *data_ov000_0204d468;

void SetCreateInShipPara(s32 idx) {
    void *q;
    struct {
        u32 hdr[2];
        s32 out;
        s32 args[3];
        s32 pad[2];
    } L;
    u32 n;
    s32 pos;

    if (idx >= 4) {
        idx = 0;
    }
    n = ((Ent *) (data_02038538->tbl + idx * 0x2D0))->c;
    q = data_ov000_0204d468->p[idx];
    if (q != 0) {
        if (q != 0) {
            func_0200f8d4(0, -1, q);
            data_ov000_0204d468->p[idx] = 0;
        }
        data_ov000_0204d468->p[idx] = 0;
    }
    if (n != 0) {
        data_ov000_0204d468->p[idx] = func_0200f948(0, -1, 0x38);
        func_02010e50(0, data_ov000_0204d468->p[idx], 0x38);
        L.args[0] = 5;
        L.args[1] = 2;
        L.args[2] = 6;
        pos       = GetFilePosForSkana(3, L.args, &L.out);
        if (func_02014248(&data_02038540, pos, 0) == 0) {
            func_02010910();
        }
        if (func_020142b4(&data_02038540, L.hdr, 8) == 0) {
            func_02010910();
        }
        if (n >= L.hdr[1]) {
            n = 0;
        }
        if (func_02014248(&data_02038540, n * 0x38 + pos + 8, 0) == 0) {
            func_02010910();
        }
        if (func_020142b4(&data_02038540, data_ov000_0204d468->p[idx], 0x38) == 0) {
            func_02010910();
        }
    }
}
