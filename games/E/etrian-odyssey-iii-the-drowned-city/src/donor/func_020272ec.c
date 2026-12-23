/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndArcGetPlayerInfo from https://github.com/Yokimitsuro/khrecoded-decomp libs/nns/snd/calls/NNS_SndArcGetPlayerInfo.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct NNSSndArcOffsetTable {
    u32 count;
    u32 offsets[1];
} NNSSndArcOffsetTable;
typedef struct NNSSndArcInfo {
    u8 header[8];
    u32 seqOffset;
    u32 seqArcOffset;
    u32 bankOffset;
    u32 waveArcOffset;
    u32 playerInfoOffset;
    u32 groupOffset;
    u32 strmPlayerInfoOffset;
    u32 strmOffset;
} NNSSndArcInfo;
typedef struct NNSSndArc {
    u8 reserved[0x98];
    NNSSndArcInfo *info;
} NNSSndArc;
extern NNSSndArc *data_020fd024;
static inline const void *GetPtrConst(const void *base, u32 offset) {
    if (offset == 0) {
        return 0;
    }
    return (const u8 *) base + offset;
}
static inline const NNSSndArcOffsetTable *GetOffsetTable(const NNSSndArcInfo *info, u32 offset) {
    return (const NNSSndArcOffsetTable *) GetPtrConst(info, offset);
}
const void *func_020272ec(int index) {
    NNSSndArc *arc = data_020fd024;
    const NNSSndArcOffsetTable *table;

    table = GetOffsetTable(arc->info, arc->info->playerInfoOffset);
    if (table == 0) {
        return 0;
    }
    if (index < 0) {
        return 0;
    }
    if (index >= table->count) {
        return 0;
    }
    return GetPtrConst(arc->info, table->offsets[index]);
}
