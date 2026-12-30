# Processeur et copies mémoire

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Quelques fonctions propres au jeu autour des copies et des caches. Les versions de Nintendo (`MI_...`, `DC_...`) sont dans la [catégorie du SDK](sdk.md).

### Pour un mod

Rien à accrocher en général. Si vous écrivez dans la mémoire du DS avec `write8/16/32`, le runtime natif s'occupe du reste : pas de cache à vider.

## Toutes les fonctions

5 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

### itcm

ITCM (mémoire rapide), 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void MIi_DmaSetParams(s32 arg0, s32 arg1, s32 arg2, s32 arg3)` | `0x01ff81b4` | Programme le canal DMA arg0 (source, destination, contrôle) avec les interruptions coupées. | sûr, bibliothèque |
| `void MIi_DmaSetParams_wait(s32 ch, u32 src, u32 dst, u32 ctl)` | `0x01ff81f4` | Programme un canal DMA avec attente, interruptions coupées ; neutralise le canal 0 après usage. | sûr, bibliothèque |
| `void MIi_DmaSetParams_noInt(s32 arg0, s32 arg1, s32 arg2, s32 arg3)` | `0x01ff8264` | Programme le canal DMA arg0 (source, destination, contrôle) sans toucher aux interruptions. | sûr, bibliothèque |
| `void MIi_DmaSetParams_wait_noInt(u32 dmaNo, void *src, void *dest, u32 cnt)` | `0x01ff8288` | Programme un canal DMA avec attente sans couper les interruptions ; neutralise le canal 0 après usage. | sûr, bibliothèque |
| `void MI_SendGXCommand(s32 ch, s32 src, u32 len)` | `0x01ff82ec` | Envoie par DMA arg2 octets de commandes 3D (arg1) au moteur géométrique, par blocs de 0x1D8 octets. | sûr, bibliothèque |
