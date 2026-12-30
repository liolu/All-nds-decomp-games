/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov041_021ff89c -> func_ov041_021ff80c */
/* func_ov041_021ff89c: this-adjusting thunk (this -= 680) of the override func_ov041_021ff80c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov041_021ff80c(void);

struct ThunkB0_ov041_021ff89c {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov041_021ff89c {
    virtual void Target();
};
struct Thunk_ov041_021ff89c : ThunkB0_ov041_021ff89c, ThunkB1_ov041_021ff89c {
    virtual void Key();
    void Target();
};

void Thunk_ov041_021ff89c::Key() {}
