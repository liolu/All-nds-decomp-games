/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov041_021ff86c -> func_ov041_021fd72c */
/* func_ov041_021ff86c: this-adjusting thunk (this -= 12) of the override func_ov041_021fd72c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov041_021fd72c(void);

struct ThunkB0_ov041_021ff86c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov041_021ff86c {
    virtual void Target();
};
struct Thunk_ov041_021ff86c : ThunkB0_ov041_021ff86c, ThunkB1_ov041_021ff86c {
    virtual void Key();
    void Target();
};

void Thunk_ov041_021ff86c::Key() {}
