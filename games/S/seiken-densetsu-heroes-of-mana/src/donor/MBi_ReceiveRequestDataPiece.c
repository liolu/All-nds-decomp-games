/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201e530 from code-lyoko/src/donor/func_0201e530.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef int BOOL;
extern void MI_CpuCopy8(const void *src, void *dest, u32 size);
extern const u16(*ctrdgi_fl_maxtime);
typedef struct {
    u8 type;
    u8 pad1[1];
    union {
        struct {
            u16 req;
            u8 reserved[((16) - 2)];
        } data;
        struct {
            u8 piece;

            u8 data[((16) - 2)];
            u8 pad2[1];
        } req_data;
    };
} MBCommChildBlockHeader;
typedef struct {
    u32 data_buf[15][((29) + 1) / sizeof(u32) + 1];
    u32 data_bmp[15];
} MbRequestPieceBuf;
extern u8 *MBi_ReceiveRequestDataPiece(const MBCommChildBlockHeader *hdr, u16 child);
extern BOOL IsGetAllRequestData(u16 child);
extern struct {
    int size;
    int num;
    int bufSize;
} data_0203d9a8;
extern MbRequestPieceBuf *req_data_piece_idx;
u8 *MBi_ReceiveRequestDataPiece(const MBCommChildBlockHeader *hdr, u16 child) {
    u8 piece;
    u8 *ptr;

    if (req_data_piece_idx == 0) {
        return 0;
    }

    piece = hdr->req_data.piece;

    if (piece > data_0203d9a8.num) {
        return 0;
    }

    ptr = ((u8 *) req_data_piece_idx->data_buf[child - 1]) + (piece * data_0203d9a8.size);

    MI_CpuCopy8(&hdr->req_data.data[0], ptr, (u32) data_0203d9a8.size);
    req_data_piece_idx->data_bmp[child - 1] |= (1 << piece);

    ((void) 0);

    if (IsGetAllRequestData(child)) {
        return (u8 *) req_data_piece_idx->data_buf[child - 1];
    }

    return 0;
}
extern BOOL IsGetAllRequestData(u16 child);
