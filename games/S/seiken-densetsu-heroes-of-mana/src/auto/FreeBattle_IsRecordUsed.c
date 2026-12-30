typedef unsigned int u32;
typedef int s32;
typedef struct R {
    u32 flag : 1;
    u32 pad : 31;
    s32 w[4];
} R;
extern R *data_ov120_020ef164;
s32 FreeBattle_IsRecordUsed(s32 i) {
    if (i == -1) {
        return 0;
    }
    if (data_ov120_020ef164[i].flag != 0) {
        return 1;
    }
    return 0;
}
