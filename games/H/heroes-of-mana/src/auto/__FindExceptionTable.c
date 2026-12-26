/* compiler: 1.2/sp2p3 */
#include "m2c.h"

/* Bounds of the main module's exception index, given by the linker. */
extern u8 __exception_table_start__[];
extern u8 __exception_table_end__[];

typedef struct {
    u8 unk_00[0xC];
    u8 *tableStart;
    u8 *tableEnd;
} ExceptionTableInfo;

s32 __FindExceptionTable(ExceptionTableInfo *info) {
    info->tableStart = __exception_table_start__;
    info->tableEnd   = __exception_table_end__;
    return 1;
}
