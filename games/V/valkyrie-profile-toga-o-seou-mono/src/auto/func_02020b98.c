/* compiler: 2.0/sp1p5 */
/* Reconstructed from USA ARM9 at 0x020c2a50 (64 bytes).
 * Allocates a block from the unit heap and clears it if the heap is flagged.
 */
#include "m2c.h"

void *func_02020b80(void *block);                          /* extern */
void func_02007120(u16 value, u16 *dest, u32 count); /* extern */

void *func_02020b98(void *heap, u32 index) {
    void *result;
    u32 count;

    result = func_02020b80((u8 *) heap + 0x24);
    if (result != 0) {
        count = M2C_FIELD(heap, u32 *, 0x28);
        if ((u8) M2C_FIELD(heap, u32 *, 0x20) & 1) {
            func_02007120(0, result, count);
        }
    }
    return result;
}
