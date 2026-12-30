# Caméra

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

La caméra de bataille est dans l'état de bataille (`[0x02051548]`) :

| Champ | Sens |
| --- | --- |
| +0x1B4, +0x1B8, +0x1BC | point regardé (x, hauteur, z) |
| +0x1C0 à +0x1C8 | destination quand la caméra glisse |
| +0x1D4 à +0x1DA | limites de la carte |
| +0x1E0 | angle autour de la carte (1200 = un tour ; 750 au départ) |
| +0x1E4 | inclinaison (190 au départ) |
| +0x1E8 | distance (1000 au départ) |

`SetCameraPoint` (`0x02073fb0`) en tire la position, `SetCheckMtx` (`0x02071720`) la matrice de vue. Les scripts utilisent `CameraMove` (`0x02099e9c`) et `CameraMoveAndWait` (`0x0209a0ec`) (vitesse, mode, cible...). Les scènes animées ont leur propre caméra (`SceneCamera_...`, `ov004`).

### Pour un mod

```lua
nds.on_frame(function()
	local etat = nds.read32(0x02051548)
	if etat >= 0x02000000 and etat < 0x02400000 then
		nds.write32(etat + 0x1E8, 1500)  -- caméra plus loin
	end
end)
```

Pour une caméra libre : bloquez-la avec `Routine_CameraFixed` (`0x0209c684`), écrivez angle, inclinaison et distance, puis rendez-la avec `Routine_CameraFree` (`0x0209c6c8`). `SetCameraObject` (`0x02076e0c`) suit une unité.

## Toutes les fonctions

125 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov003](#ov003), [ov004](#ov004), [ov032](#ov032), [ov089](#ov089), [ov111](#ov111), [ov119](#ov119).

### ov003

Bataille, 28 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 objZahyou2ScreenZahyou(s32 *p)` | `0x0205cb9c` | Projette une position monde (3 fx32) sur l'écran avec la matrice 0x30C ; renvoie 1 si le point est visible. | sûr, original |
| `void ChangeCamera2MyKuniLeader(void)` | `0x02061c20` | Centre la caméra sur le chef (leader) du camp du joueur. | sûr, original |
| `void GetObjCenter2D(Unit *unit, s32 *out)` | `0x0206204c` | Calcule la position écran du centre d'une unité (arg0) dans arg1. | sûr, original |
| `void GetHata3Dto2DZahyou(int *screenX, int *screenY)` | `0x02064b30` | Projette la position monde du drapeau (0x27C) en coordonnées écran. | sûr, original |
| `void SetObjsOnOffForMapObj(MapObject *object)` | `0x0206e6a8` | Teste si l'objet arg0 (+0x40) est dans le champ de la caméra ; sinon le masque et libère sa texture (+0xB4), sinon le réactive. | sûr, original |
| `void SetCheckMtx(void)` | `0x02071720` | Calcule la matrice de vue de la caméra (position +0x2F8, cible +0x1B4) et la place à +0x30C pour les tests de visibilité. | sûr, original |
| `s32 CheckPolyInBox(PartBounds *bounds, s32 mtx)` | `0x02072654` | Utilise le test de boîte matériel pour savoir si la boîte englobante d'une partie de modèle est visible ; retourne 1 si oui. | sûr, original |
| `void SetCameraPoint(void)` | `0x02073fb0` | Caméra : calcule lacet (+0x1E0), tangage (+0x1E4) et distance (+0x1E8) depuis la position, ou l'inverse ; angles en 1/1200 de tour. | sûr, original |
| `s32 MapScrolByPress(void)` | `0x02075090` | Déplace la cible de la caméra (+0x1B4/+0x1BC) avec la croix, selon le lacet, dans les limites +0x1D4 à +0x1DA ; retourne 1 si déplacé. | sûr, original |
| `void Set3DAREAmapVIEW(void)` | `0x02075930` | Règle la projection en perspective de la carte 3D (angle de vue, rapport, plans proche et lointain 0x190000). | sûr, original |
| `void MoveViewPoint(void)` | `0x02075b94` | Fait glisser la cible de la caméra (+0x1B4) vers la destination (+0x1C0) sur le nombre d'images restant (+0x1CC). | sûr, original |
| `void MoveChangeLookPos(void)` | `0x02075d20` | Transitions de lacet, tangage et distance (compteurs +0x210/+0x218/+0x220, 1200 = tour complet) ; met à jour la boussole. | sûr, original |
| `s32 GetCompasIconAtai(void)` | `0x02075fe0` | Retourne l'icône de boussole 0 à 7 selon le lacet de la caméra (+0x1E0, tour = 1200). | sûr, original |
| `s32 CheckMoveLookPos(void)` | `0x020760e8` | Retourne 1 quand aucune transition de caméra n'est en cours (+0x210, +0x218, +0x220, +0x1CC nuls). | sûr, original |
| `void SetFirstEyePosition(void)` | `0x02076150` | Position initiale de la caméra : lacet 0x2EE ou 0x41A, tangage 0xBE, distance 0x3E8, cible et champ de vision. | sûr, original |
| `void CameraFlowAfterObject(void)` | `0x02076d70` | Si un objet est suivi (+0x1D0) et a bougé, fait suivre la caméra. | sûr, original |
| `void SetCameraObject(int a, int b)` | `0x02076e0c` | Demande à la caméra de suivre l'objet arg0 en arg1 images (moins de 2 = immédiat). | sûr, original |
| `void CameraPosToObj(Unit *unit)` | `0x02076e90` | Place la destination de la caméra (+0x1C0) sur l'objet arg0 (+0x40), hauteur augmentée de 0x2800. | sûr, original |
| `void ShakeControl(void)` | `0x02076ef4` | Décompte la durée de tremblement de l'écran (+0xC6) et active le drapeau 0x200 de +0xD0 tant qu'elle dure. | sûr, original |
| `void changeAreaCenterPos(void *tileX, void *tileZ)` | `0x0208441c` | Centre la caméra sur la case (arg0,arg1), bornée aux limites de carte +0x1D4 à +0x1DA, et recalcule le décor visible. | sûr, original |
| `void StockCameraPositon(void)` | `0x02099d14` | Sauvegarde la position, les angles et le zoom de la caméra (+0x224 à +0x23c) pour les restaurer ensuite. | sûr, original |
| `void RestoreCameraPositon(s32 a)` | `0x02099da8` | Rétablit la caméra mémorisée en la déplaçant à la vitesse arg0 et attend la fin du mouvement. | probable, original |
| `void CameraMove(s32 frames, s32 mode, s32 cellX, s32 cellY, s32 distance, s32 yaw, s32 pitch)` | `0x02099e9c` | Déplace la caméra en arg0 pas vers une case (mode 0), une unité (mode 1) ou la position mémorisée (0x200), angles optionnels. | sûr, original |
| `void CameraMoveAndWait(s32 frames, s32 mode, s32 cellX, s32 cellY, s32 distance, s32 yaw, s32 pitch)` | `0x0209a0ec` | Appelle CameraMove avec les mêmes arguments puis attend que la caméra soit arrivée. | sûr, original |
| `void WaitSyncCamera(void)` | `0x0209a284` | Rend la main jusqu'à ce que le déplacement de caméra soit terminé (CheckMoveLookPos). | sûr, original |
| `void Routine_CameraFixed(void)` | `0x0209c684` | Commande de script : bloque la caméra (bit 0x2000 de +0x14). | sûr, original |
| `void Routine_CameraFree(void)` | `0x0209c6c8` | Commande de script : libère la caméra (efface le bit 0x2000 de +0x14). | sûr, original |
| `void Routine_ShakeScreen(s32 a, u16 b)` | `0x0209dfb0` | Commande de script : active ou coupe (arg0) le tremblement d'écran de force arg1. | sûr, original |

### ov004

Moteur 3D et scènes, 81 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `Camera *SceneCamera_Construct(Camera *camera)` | `0x020c0098` | Constructeur de la caméra 3D (vtable 020ce498) : reprend cible, angles et distance de l'état de scène. | sûr |
| `void SceneCamera_BackupSceneState(u32 *o)` | `0x020c02f4` | Sauvegarde les paramètres caméra de la scène (+0x1B4 à +0x21C de l'état global). | sûr |
| `void *SceneCamera_Destruct(SceneCamera *self)` | `0x020c0380` | Destructeur de la caméra : restaure l'état de scène si la caméra a été modifiée (+0x34). | sûr |
| `void *SceneCamera_DeleteDtor(SceneCamera *self)` | `0x020c03ac` | Destructeur avec libération de la caméra. Classe SceneCamera du moteur 3D. | sûr |
| `void SceneCamera_RestoreSceneState(SceneCamera *self)` | `0x020c03e0` | Réécrit dans l'état de scène les angles et la distance sauvegardés. | sûr |
| `void SceneCamera_GetEye(Vec3 *outEye, SceneCameraView *self)` | `0x020c0450` | Copie la position de l'oeil de la caméra (+0x38). | sûr |
| `void SceneCamera_GetRight(Vec3 *outRight, SceneCameraView *self)` | `0x020c046c` | Copie le vecteur droite de la caméra (+0x44). | sûr |
| `void SceneCamera_GetUp(Vec3 *outUp, SceneCameraView *self)` | `0x020c0488` | Copie le vecteur haut de la caméra (+0x50). | sûr |
| `void SceneCamera_GetForward(Vec3 *outForward, SceneCameraView *self)` | `0x020c04a4` | Copie le vecteur direction de vue (+0x5C). Classe SceneCamera du moteur 3D. | sûr |
| `void SceneCamera_GetInitialEye(Vec3 *outInitialEye, SceneCameraView *self)` | `0x020c04c0` | Copie la position initiale de l'oeil (+0x68). Classe SceneCamera du moteur 3D. | sûr |
| `void SceneCamera_SetTarget(SceneCamera *self, Vec3 *target)` | `0x020c04dc` | Fixe le point regardé (+0x74) et marque la caméra modifiée (+0x34). | sûr |
| `void SceneCamera_GetTarget(Vec3 *outTarget, SceneCamera *self)` | `0x020c0500` | Copie le point regardé par la caméra (+0x74). | sûr |
| `void SceneCamera_GetYawRight(Vec3 *outYawRight, SceneCameraView *self)` | `0x020c051c` | Copie le vecteur droite calculé à partir du seul lacet (+0x80). | sûr |
| `void SceneCamera_GetYawUp(Vec3 *outYawUp, SceneCameraView *self)` | `0x020c0538` | Copie le vecteur vertical (+0x8C). Classe SceneCamera du moteur 3D. | sûr |
| `void SceneCamera_GetYawForward(Vec3 *outYawForward, SceneCameraView *self)` | `0x020c0554` | Copie le vecteur avant horizontal calculé à partir du lacet (+0x98). | sûr |
| `void SceneCamera_GetInitialTarget(Vec3 *outInitialTarget, SceneCameraView *self)` | `0x020c0570` | Copie le point regardé initial (+0xA4). Classe SceneCamera du moteur 3D. | sûr |
| `SceneCamera_SetYaw` | `0x020c058c` | Fixe l'angle horizontal (+0xB0, degrés 16.16) et marque la caméra modifiée. | sûr |
| `void SceneCamera_GetYaw(s32 *outYaw, void *self)` | `0x020c05a8` | Lit l'angle horizontal (+0xB0). Classe SceneCamera du moteur 3D. | sûr |
| `void SceneCamera_GetSavedYaw(s32 *outSavedYaw, void *self)` | `0x020c05b4` | Angle horizontal de la scène sauvegardée (+0x1C fois 0x4CCC). | probable |
| `SceneCamera_SetPitch` | `0x020c05cc` | Fixe l'angle d'élévation (+0xB4) et marque la caméra modifiée. | sûr |
| `void SceneCamera_GetPitch(s32 *outPitch, void *self)` | `0x020c05e8` | Lit l'angle d'élévation (+0xB4). Classe SceneCamera du moteur 3D. | sûr |
| `void SceneCamera_GetSavedPitch(s32 *outSavedPitch, void *self)` | `0x020c05f4` | Élévation de la scène sauvegardée (+0x24 fois 0x4CCC). | probable |
| `SceneCamera_SetDistance` | `0x020c060c` | Fixe la distance caméra-cible (+0xB8) et marque la caméra modifiée. | sûr |
| `void SceneCamera_GetDistance(s32 *outDistance, void *self)` | `0x020c0628` | Lit la distance caméra-cible (+0xB8). Classe SceneCamera du moteur 3D. | sûr |
| `void SceneCamera_GetSavedDistance(s32 *outSavedDistance, void *self)` | `0x020c0634` | Distance de la scène sauvegardée (+0x2C) convertie en 16.16. | probable |
| `void SceneCamera_Update(SceneCamera *self)` | `0x020c0668` | Recalcule la caméra et, si modifiée, réécrit les paramètres dans l'état de scène. | sûr |
| `void SceneCamera_ComputeVectors(Camera *camera)` | `0x020c068c` | Calcule oeil, direction, droite et haut à partir de la cible, du lacet, de l'élévation et de la distance. | sûr |
| `SceneCamera_ApplyToScene` | `0x020c09b0` | Copie cible, angles et distance dans l'état de scène (+0x1B4, +0x20C à +0x220). | sûr |
| `CameraMotionEvent *CameraMotionEvent_Construct(CameraMotionEvent *event, void *data, s32 scene, s32 flag, s32 eventArg)` | `0x020c62b8` | Crée l'événement de mouvement de caméra : lecteur de mouvement et valeurs caméra de départ. | sûr |
| `void *CameraMotionEvent_Destruct(CameraMotionEvent *self)` | `0x020c6398` | Destructeur : libère le lecteur de mouvement (+0x24). | sûr |
| `void *CameraMotionEvent_DeleteDtor(CameraMotionEvent *self)` | `0x020c63c4` | Destructeur avec libération de l'événement de mouvement de caméra. | sûr |
| `s32 CameraMotionEvent_IsFinished(void *self)` | `0x020c63f8` | Renvoie 1 quand le mouvement de caméra atteint sa durée. | sûr |
| `void CameraMotionEvent_Update(CameraMotionEvent *event)` | `0x020c6434` | Avance le mouvement et ajoute ses composantes aux angles (lacet, élévation) et à la distance de la caméra. | sûr |
| `void CameraMotionEvent_Draw(void)` | `0x020c64e8` | Méthode de dessin vide de l'événement de mouvement de caméra. | sûr |
| `void CameraMotionEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c6544` | Alloue 0x28 octets et construit l'événement de mouvement de caméra. | sûr |
| `s32 CameraMotionEventData_GetMotion(CameraMotionEventData *self)` | `0x020c6580` | Lit la référence au mouvement (+0x10) des données caméra. | probable |
| `void CameraMotionEventData_Load(CameraMotionEventData *self, s32 stream)` | `0x020c6588` | Lit le déclencheur puis la référence au mouvement de caméra (+0x10). | sûr |
| `s32 CameraMotionEventData_Destruct(s32 self)` | `0x020c65a8` | Destructeur des données de mouvement de caméra. Classe CameraMotionEventData du moteur 3D. | sûr |
| `s32 CameraMotionEventData_DeleteDtor(s32 self)` | `0x020c65bc` | Destructeur avec libération des données de mouvement de caméra. | sûr |
| `FCurveEvent *CameraFCurveEvent_Construct(FCurveEvent *event, FCurveEventData *data, s32 scene, s32 flag, s32 eventArg)` | `0x020c6628` | Mémorise lacet, élévation et distance actuels puis crée les trois lecteurs de courbes (+0x28 à +0x30). | sûr |
| `void *CameraFCurveEvent_Destruct(CameraFCurveEvent *self)` | `0x020c6724` | Destructeur : libère les trois lecteurs de courbes de caméra. | sûr |
| `void *CameraFCurveEvent_DeleteDtor(CameraFCurveEvent *self)` | `0x020c6790` | Destructeur avec libération de l'événement de courbes de caméra. | sûr |
| `s32 CameraFCurveEvent_IsFinished(CameraFCurveEvent *self)` | `0x020c6804` | Renvoie 1 quand le compteur (+0x34) atteint la durée des données (+0x10). | sûr |
| `void CameraFCurveEvent_Update(FCurveEvent *event)` | `0x020c6820` | Ajoute les courbes au lacet, à l'élévation et à la distance de départ ; reboucle chaque courbe si demandé. | sûr |
| `void CameraFCurveEvent_Draw(void)` | `0x020c6a18` | Méthode de dessin vide de l'événement de courbes de caméra. | sûr |
| `void CameraFCurveEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c6a74` | Alloue 0x38 octets et construit l'événement de courbes de caméra. | sûr |
| `void CameraFCurveEventData_Load(CameraFCurveEventData *self, s32 stream)` | `0x020c6ab0` | Lit durée (+0x10) puis trois courbes et leurs drapeaux de boucle : lacet, élévation, distance. | sûr |
| `s32 CameraFCurveEventData_Destruct(s32 self)` | `0x020c6b48` | Destructeur des données de courbes de caméra. Classe CameraFCurveEventData du moteur 3D. | sûr |
| `s32 CameraFCurveEventData_DeleteDtor(s32 self)` | `0x020c6b5c` | Destructeur avec libération des données de courbes de caméra. | sûr |
| `void **CameraSettingEvent_Construct(void **event, CameraSettingEventData *data, s32 scene, s32 flag, s32 eventArg)` | `0x020c6bc8` | Applique immédiatement lacet (+0x10), élévation (+0x14) et distance (+0x18) à la caméra de la scène. | sûr |
| `s32 CameraSettingEvent_Destruct(s32 self)` | `0x020c6c38` | Destructeur de l'événement de réglage de caméra. Classe CameraSettingEvent du moteur 3D. | sûr |
| `s32 CameraSettingEvent_DeleteDtor(s32 self)` | `0x020c6c4c` | Destructeur avec libération de l'événement de réglage de caméra. | sûr |
| `s32 CameraSettingEvent_IsFinished(void)` | `0x020c6c68` | Toujours terminé (renvoie 1) : le réglage est instantané. | sûr |
| `void CameraSettingEvent_Update(void)` | `0x020c6c70` | Mise à jour vide : le réglage est fait à la construction. | sûr |
| `void CameraSettingEvent_Draw(void)` | `0x020c6c74` | Méthode de dessin vide de l'événement de réglage de caméra. | sûr |
| `void CameraSettingEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c6cbc` | Alloue 0x14 octets et construit l'événement de réglage de caméra. | sûr |
| `void CameraSettingEventData_Load(CameraSettingEventData *self, s32 stream)` | `0x020c6cf8` | Lit lacet (+0x10), élévation (+0x14) et distance (+0x18) en virgule fixe. | sûr |
| `s32 CameraSettingEventData_Destruct(s32 self)` | `0x020c6d50` | Destructeur des données de réglage de caméra. Classe CameraSettingEventData du moteur 3D. | sûr |
| `s32 CameraSettingEventData_DeleteDtor(s32 self)` | `0x020c6d64` | Destructeur avec libération des données de réglage de caméra. | sûr |
| `void **CameraResetEvent_Construct(void **event, s32 data, s32 scene, s32 flag, s32 eventArg)` | `0x020c6de0` | Rétablit cible initiale, lacet, élévation et distance enregistrés de la caméra de scène. | sûr |
| `s32 CameraResetEvent_Destruct(s32 self)` | `0x020c6e8c` | Destructeur de l'événement de remise à zéro de la caméra. | sûr |
| `s32 CameraResetEvent_DeleteDtor(s32 self)` | `0x020c6ea0` | Destructeur avec libération de l'événement de remise à zéro de la caméra. | sûr |
| `s32 CameraResetEvent_IsFinished(void)` | `0x020c6ebc` | Toujours terminé (renvoie 1) : la remise à zéro est instantanée. | sûr |
| `void CameraResetEvent_Update(void)` | `0x020c6ec4` | Mise à jour vide de l'événement de remise à zéro de la caméra. | sûr |
| `void CameraResetEvent_Draw(void)` | `0x020c6ec8` | Méthode de dessin vide de l'événement de remise à zéro de la caméra. | sûr |
| `void CameraResetEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c6f10` | Alloue 0x14 octets et construit l'événement de remise à zéro de la caméra. | sûr |
| `void CameraResetEventData_Load(void)` | `0x020c6f4c` | Ne lit que le déclencheur commun : aucun paramètre propre. | sûr |
| `s32 CameraResetEventData_Destruct(s32 self)` | `0x020c6f58` | Destructeur des données de remise à zéro de caméra. | sûr |
| `s32 CameraResetEventData_DeleteDtor(s32 self)` | `0x020c6f6c` | Destructeur avec libération des données de remise à zéro de caméra. | sûr |
| `MotionEvent *PivotMotionEvent_Construct(MotionEvent *this, s32 data, s32 scene, s32 c, s32 d)` | `0x020c6fd8` | Crée le déplacement du point regardé par la caméra dans le repère choisi et l'applique aussitôt. | sûr |
| `void *PivotMotionEvent_Destruct(PivotMotionEvent *self)` | `0x020c7108` | Destructeur : libère le déplacement (+0x3C). Classe PivotMotionEvent du moteur 3D. | sûr |
| `void *PivotMotionEvent_DeleteDtor(PivotMotionEvent *self)` | `0x020c7144` | Destructeur avec libération de l'événement de déplacement du pivot. | sûr |
| `s32 PivotMotionEvent_IsFinished(void *self)` | `0x020c7188` | Renvoie 1 quand le déplacement du pivot atteint sa durée. | sûr |
| `void PivotMotionEvent_Update(PivotMotionEvent *self)` | `0x020c71c4` | Avance le déplacement et place le point regardé de la caméra sur sa position. | sûr |
| `void PivotMotionEvent_Draw(void)` | `0x020c7200` | Méthode de dessin vide de l'événement de pivot. | sûr |
| `void PivotMotionEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c7258` | Alloue 0x44 octets et construit l'événement de déplacement du pivot. | sûr |
| `s32 PivotMotionEventData_GetAxisSource(s32 self)` | `0x020c7294` | Renvoie l'adresse de la description du repère (+0x10). | probable |
| `s32 PivotMotionEventData_GetMotionParam(s32 self)` | `0x020c729c` | Renvoie l'adresse des paramètres de mouvement (+0x1C). Classe PivotMotionEventData du moteur 3D. | probable |
| `void PivotMotionEventData_Load(s32 self, s32 stream)` | `0x020c72a4` | Lit déclencheur, repère (+0x10) et paramètres de mouvement (+0x1C) du pivot. | sûr |
| `s32 PivotMotionEventData_Destruct(s32 self)` | `0x020c72d0` | Destructeur des données de déplacement du pivot. Classe PivotMotionEventData du moteur 3D. | sûr |
| `s32 PivotMotionEventData_DeleteDtor(s32 self)` | `0x020c72e4` | Destructeur avec libération des données de déplacement du pivot. | sûr |

### ov032

Scénario 27, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario27_FocusUnitOnMissingF01ToF03(s32 a)` | `0x020d4354` | Si l'unité arg0 est au statut 3, la cadre et la fait regarder la première unité morte parmi 0xF01, 0xF02, 0xF03. | probable |
| `void Scenario27_CameraOnUnitOrUnit11(s32 charNo, s32 duration)` | `0x020d4418` | Déplace la caméra vers l'unité arg0, ou vers l'unité 0xB si le statut vaut 0, avec la durée arg1. | sûr |

### ov089

Scénario 84, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario84_FocusFallenUnit(s32 side)` | `0x020d027c` | Cadre la caméra sur une unité morte du groupe 0xF24+ (arg0 = 0) ou 0xF10+ (sinon). | probable |

### ov111

Carte du monde, 10 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_UpdateCamera(void)` | `0x020e24fc` | Calcule la position de caméra depuis angles X, Y et distance autour de la cible, appelle LookAt et règle la lumière. | sûr |
| `void WorldMap_ClearCameraFollow(void)` | `0x020e68ec` | Retire le drapeau de suivi caméra (bit 3 de +0x50E) de tous les acteurs. | sûr |
| `void WorldMap_Op1D_CameraFollowActor(void)` | `0x020e69a8` | Opcode 0x1D : la caméra suit l'acteur n. | sûr |
| `void WorldMap_Op1E_CameraUnfollow(void)` | `0x020e69fc` | Opcode 0x1E : arrête le suivi de caméra. | sûr |
| `void WorldMap_Op3E_CameraPathControl(void)` | `0x020e6f8c` | Opcode 0x3E : réinitialise (0) ou calcule les splines (1) de position et de cible de caméra. | sûr |
| `void WorldMap_Op3F_AddCameraKey(void)` | `0x020e705c` | Opcode 0x3F : ajoute un point clé à la trajectoire caméra (position route 6, cible route 7). | sûr |
| `void WorldMap_Op40_StartCameraPath(void)` | `0x020e7190` | Opcode 0x40 : lance le travelling caméra sur la durée donnée. | sûr |
| `void WorldMap_Op41_WaitCameraPath(void)` | `0x020e7214` | Opcode 0x41 : attend la fin du travelling caméra. | sûr |
| `void WorldMap_Op4A_SetCamera(void)` | `0x020e8f98` | Opcode 0x4A : fixe directement la cible et la position de la caméra. | sûr |
| `void WorldMap_UpdateCameraPath(void)` | `0x020e9a64` | Avance position et cible de la caméra sur leurs splines et arrête à la fin. | sûr |

### ov119

Scènes de dialogue, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_Cmd27_SetBgPosition(void)` | `0x020eeeec` | Commande 0x27 n x y (7 octets) : position du fond n, x borné à 0-256, y à 0-192. | sûr |
| `void Event_Cmd2C_ScrollBackground(void)` | `0x020efa14` | Commande 0x2C axe n cible durée (8 octets) : défilement linéaire du fond n ; axe 0 = X, sinon Y. | sûr |
| `void Event_UpdateBgScrolls(void)` | `0x020f1470` | Avance les deux défilements linéaires de fond vers leur cible. | sûr |
