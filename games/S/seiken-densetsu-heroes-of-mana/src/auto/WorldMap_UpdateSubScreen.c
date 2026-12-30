#include "m2c.h"

M2C_UNK WorldMap_DrawCaptionSprites(M2C_UNK);               /* extern */
M2C_UNK WorldMap_DrawMinimapMarkers();                      /* extern */
M2C_UNK WorldMap_FlushSubOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WorldMap_ClearOamBuffer();                      /* extern */

void WorldMap_UpdateSubScreen(void) {
    WorldMap_ClearOamBuffer();
    WorldMap_DrawCaptionSprites(1);
    WorldMap_DrawMinimapMarkers();
    WorldMap_FlushSubOam(0, 0x400);
}
