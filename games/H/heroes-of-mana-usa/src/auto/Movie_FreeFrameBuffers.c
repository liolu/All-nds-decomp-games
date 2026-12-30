/* compiler: 1.2/sp3 */
#include "m2c.h"

void VX_Free(void *);

void Movie_FreeFrameBuffers(u32 bufferCount, void **lumaBuffers, void **chromaBuffers, void *context4, void *context8,
                            void *context16) {
    u32 i;

    if (lumaBuffers != 0 && chromaBuffers != 0) {
        for (i = 0; i < bufferCount; i++) {
            if (lumaBuffers[i] != 0) {
                VX_Free(lumaBuffers[i]);
            }
            if (chromaBuffers[i] != 0) {
                VX_Free(chromaBuffers[i]);
            }
        }
        VX_Free(lumaBuffers);
        VX_Free(chromaBuffers);
    }
    if (context4 != 0) {
        VX_Free(context4);
    }
    if (context8 != 0) {
        VX_Free(context8);
    }
    if (context16 != 0) {
        VX_Free(context16);
    }
}
