/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct FileId {
    u32 archive;
    u32 fileId;
} FileId;
s32 NNS_SndArcReadFile(u32, void *, u32, u32);
void NNS_SndArcGetFileID(FileId *);
s32 FS_OpenFileFast(void *, FileId);
u32 NNS_SndArcGetFileOffset(u32);

u32 OpenFileStream(u8 *strm, u32 strmNo) {
    FileId file;
    if (NNS_SndArcReadFile(strmNo, strm + 0xa8, 0x40, 0) != 0x40) {
        return 0;
    }
    NNS_SndArcGetFileID(&file);
    if (FS_OpenFileFast(strm + 0x5c, file) == 0) {
        return 0;
    }
    *(u32 *) (strm + 0xa4) = NNS_SndArcGetFileOffset(strmNo);
    return 1;
}
