/* near start: 12 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct {
    u8 *st;
    u8 *pp;
} G;

extern G data_ov117_020ebfc0;
s32 Memo_ComputeCategoryRank(s32, s32, u8 *);
s32 Memo_GetOverallRank(void);

void Memo_ComputeMissionRanks(s32 a, s32 b) {
    s32 sum;
    s32 off2;
    s32 off1;
    s32 r;
    off1                         = a * 0x14;
    sum                          = 0;
    r                            = Memo_ComputeCategoryRank(0, b, data_ov117_020ebfc0.pp + off1);
    off2                         = a * 0xC;
    data_ov117_020ebfc0.st[off2] = r;
    sum += data_ov117_020ebfc0.st[off2];
    r                                = Memo_ComputeCategoryRank(1, b, data_ov117_020ebfc0.pp + off1);
    data_ov117_020ebfc0.st[off2 + 1] = r;
    sum += data_ov117_020ebfc0.st[off2 + 1];
    r                                = Memo_ComputeCategoryRank(2, b, data_ov117_020ebfc0.pp + off1);
    data_ov117_020ebfc0.st[off2 + 2] = r;
    sum += data_ov117_020ebfc0.st[off2 + 2];
    r                                = Memo_ComputeCategoryRank(3, b, data_ov117_020ebfc0.pp + off1);
    data_ov117_020ebfc0.st[off2 + 3] = r;
    sum += data_ov117_020ebfc0.st[off2 + 3];
    r                                = Memo_ComputeCategoryRank(4, b, data_ov117_020ebfc0.pp + off1);
    data_ov117_020ebfc0.st[off2 + 4] = r;
    sum += data_ov117_020ebfc0.st[off2 + 4];
    r                                = Memo_ComputeCategoryRank(5, b, data_ov117_020ebfc0.pp + off1);
    data_ov117_020ebfc0.st[off2 + 5] = r;
    sum += data_ov117_020ebfc0.st[off2 + 5];
    r                                = Memo_ComputeCategoryRank(6, b, data_ov117_020ebfc0.pp + off1);
    data_ov117_020ebfc0.st[off2 + 6] = r;
    sum += data_ov117_020ebfc0.st[off2 + 6];
    r                                              = Memo_ComputeCategoryRank(7, b, data_ov117_020ebfc0.pp + off1);
    data_ov117_020ebfc0.st[off2 + 8]               = r;
    *(u16 *) (data_ov117_020ebfc0.st + off2 + 0xA) = sum + data_ov117_020ebfc0.st[off2 + 8];
    data_ov117_020ebfc0.st[off2 + 7]               = Memo_GetOverallRank();
}
