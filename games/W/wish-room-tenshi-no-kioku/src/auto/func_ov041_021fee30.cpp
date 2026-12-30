/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov041_021fee30 -> func_ov041_021fccac */
/* func_ov041_021fee30: this-adjusting thunk (this -= 680) of the override func_ov041_021fccac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov041_021fccac(void);

struct ThunkB0_ov041_021fee30 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov041_021fee30 {
    virtual void Target();
};
struct Thunk_ov041_021fee30 : ThunkB0_ov041_021fee30, ThunkB1_ov041_021fee30 {
    virtual void Key();
    void Target();
};

void Thunk_ov041_021fee30::Key() {}
