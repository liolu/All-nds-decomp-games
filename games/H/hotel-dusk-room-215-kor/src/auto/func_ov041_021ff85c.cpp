/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov041_021ff85c -> func_ov041_021fe5d8 */
/* func_ov041_021ff85c: this-adjusting thunk (this -= 12) of the override func_ov041_021fe5d8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov041_021fe5d8(void);

struct ThunkB0_ov041_021ff85c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov041_021ff85c {
    virtual void Target();
};
struct Thunk_ov041_021ff85c : ThunkB0_ov041_021ff85c, ThunkB1_ov041_021ff85c {
    virtual void Key();
    void Target();
};

void Thunk_ov041_021ff85c::Key() {}
