# Heroes of Mana (USA) : les fonctions du jeu

*Version `AHEE`.*

Les 9 276 fonctions de cette version portent les mêmes noms que dans la version Europe (6 999 s'appelaient encore `func_xxxxxxxx`).

- **[modding.md](modding.md)** : chaque sujet (combat, unités, objets, caméra...) avec les recettes de mods et les adresses de cette version.
- **[fonctions.tsv](fonctions.tsv)** : toutes les fonctions dans un tableau : adresse ici, adresse en Europe, catégorie, ancien nom, rôle.
- **[Fiches détaillées](../../../../H/heroes-of-mana/docs/fonctions/README.md)** (version Europe) : la liste commentée des fonctions par catégorie, la légende et les règles à suivre dans un mod.

**Attention :** les adresses changent d'une version à l'autre. Un mod écrit pour l'Europe ne marche pas ici sans remplacer ses adresses :

```shell
grep calcDamage docs/fonctions/fonctions.tsv   # adresse ici, puis adresse en Europe
```

## Les structures à connaître

Les champs sont les mêmes dans les trois versions : voir la fiche
[Structures du jeu](../../../../H/heroes-of-mana/docs/fonctions/structures.md).

| Pointeur ou table | Europe | Ici |
| --- | --- | --- |
| Base de données | `0x0203673c` | `0x0203673c` |
| État de la bataille | `0x02051548` | `0x02051548` |
| Boutons et stylet (pointeur) | `0x02051544` | `0x02051544` |
| Unités sur la carte | `0x020b0cf0` | `0x020b0cf0` |
| Numéros des overlays | `0x02035880` | `0x02035880` |

## Où sont chargés les overlays

| Overlays | Ici |
| --- | --- |
| `ov000`, toujours là pendant le jeu | `0x020421a0` |
| `ov003`, bataille | `0x02051560` |
| `ov004`, moteur 3D | `0x020b8dc0` |
| `ov005` à `ov106`, un scénario à la fois | `0x020d0140` |
| `ov107` ou `ov108`, IA | `0x020d6be0` |
| `ov109` à `ov121`, un écran à la fois | `0x020e14e0` |
