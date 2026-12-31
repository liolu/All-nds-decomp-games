/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct ExceptionInfo {
    u8 pad_00[0xc];
    void *tableStart;
    void *tableEnd;
} ExceptionInfo;

extern u8 __exception_table_start__[];
extern u8 __exception_table_end__[];

s32 __FindExceptionTable(ExceptionInfo *info) {
    info->tableStart = __exception_table_start__;
    info->tableEnd = __exception_table_end__;
    return 1;
}
