/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 language;
    u8 favoriteColor;
    u8 month;
    u8 day;
    u16 nickName[10];
    u16 nickNameLength;
    u16 comment[26];
    u16 commentLength;
} OwnerInfo;

typedef struct {
    u8 favoriteColor : 4;
    u8 playerNo : 4;
    u8 nameLength;
    u16 name[10];
} UserInfo;

typedef struct {
    u16 v[7];
} Zero14;

typedef struct {
    UserInfo user;
    Zero14 z;
} LocalInfo;

typedef struct {
    Zero14 head;
    u8 pad[0x1b140 - 14];
    void *work;
} MbWork;

void OS_GetOwnerInfo(OwnerInfo *info);
void MI_CpuCopy8(const void *src, void *dst, u32 size);
s32 MB_Init(void *work, UserInfo *user, u32 ggid, u32 tgid, u32 dma);
void OS_Terminate(void);
s32 MB_SetParentCommParam(u16 a, u16 b);
void MB_CommSetParentStateCallback(void *cb);
void DWCi_MOV_MBP_ChangeState(s32 a);
void DWCi_MOV_MBP_ParentStateCallback(void);
extern MbWork *data_ov123_020e46e8;

void DWCi_MOV_MBP_Init(u32 ggid, u32 tgid) {
    LocalInfo loc;
    OwnerInfo info;
    MbWork *g;
    Zero14 *zp;

    OS_GetOwnerInfo(&info);
    loc.user.favoriteColor = info.favoriteColor;
    loc.user.nameLength    = info.nickNameLength;
    MI_CpuCopy8(info.nickName, loc.user.name, info.nickNameLength * 2);
    loc.user.playerNo = 0;
    zp                = &loc.z;
    zp->v[0]          = 0;
    zp->v[1]          = 0;
    zp->v[2]          = 0;
    zp->v[3]          = 0;
    zp->v[4]          = 0;
    zp->v[5]          = 0;
    zp->v[6]          = 0;
    g                 = data_ov123_020e46e8;
    g->head           = *zp;
    g->work           = (u8 *) g + 0x10040;
    if (MB_Init(data_ov123_020e46e8->work, &loc.user, ggid, tgid, 2) != 0) {
        OS_Terminate();
    }
    MB_SetParentCommParam(0x100, 1);
    MB_CommSetParentStateCallback(DWCi_MOV_MBP_ParentStateCallback);
    DWCi_MOV_MBP_ChangeState(1);
}
