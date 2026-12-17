#include "box2d/box2d.h"
#include "game_api.h"

typedef struct Ub2WorldDef {
    b2Vec2 gravity;
    float restitutionThreshold;
    int restitutionIterations;
    bool enableRestitutionPropagation;
    float hitEventThreshold;
    float contactHertz;
    float contactDampingRatio;
    float contactSpeed;
    float maximumLinearSpeed;
    bool enableSleep;
    bool enableContinuous;
} Ub2WorldDef;

typedef struct Ub2BodyDef {
    b2BodyType type;
    b2Pos position;
    b2Rot rotation;
    b2Vec2 linearVelocity;
    float angularVelocity;
    float lienarDamping;
    float angularDamping;
    float gravityScale;
    float sleepThreshold;
    float safetyFactor;
    b2MotionLocks motionLocks;
    bool enableSleep;
    bool isAwake;
    bool isBullet;
    bool isEnabled;
    bool allowFastRotation;
    bool enableContactRecycling;
} Ub2BodyDef;

b2WorldDef ub2ToWorldDef(Ub2WorldDef umkaWorldDef) {
    b2WorldDef worldDef = b2DefaultWorldDef();
    worldDef.gravity = umkaWorldDef.gravity;
    worldDef.restitutionThreshold = umkaWorldDef.restitutionThreshold;
    worldDef.restitutionIterations = umkaWorldDef.restitutionIterations;
    worldDef.enableRestitutionPropagation = umkaWorldDef.enableRestitutionPropagation;
    worldDef.hitEventThreshold = umkaWorldDef.hitEventThreshold;
    worldDef.contactHertz = umkaWorldDef.contactHertz;
    worldDef.contactDampingRatio = umkaWorldDef.contactDampingRatio;
    worldDef.contactSpeed = umkaWorldDef.contactSpeed;
    worldDef.maximumLinearSpeed = umkaWorldDef.maximumLinearSpeed;
    worldDef.enableSleep = umkaWorldDef.enableSleep;
    worldDef.enableContinuous = umkaWorldDef.enableContinuous;
    return worldDef;
}

Ub2WorldDef ub2FromWorldDef(b2WorldDef worldDef) {
    return (Ub2WorldDef){
        .gravity = worldDef.gravity,
        .restitutionThreshold = worldDef.restitutionThreshold,
        .restitutionIterations = worldDef.restitutionIterations,
        .enableRestitutionPropagation = worldDef.enableRestitutionPropagation,
        .hitEventThreshold = worldDef.hitEventThreshold,
        .contactHertz = worldDef.contactHertz,
        .contactDampingRatio = worldDef.contactDampingRatio,
        .contactSpeed = worldDef.contactSpeed,
        .maximumLinearSpeed = worldDef.maximumLinearSpeed,
        .enableSleep = worldDef.enableSleep,
        .enableContinuous = worldDef.enableContinuous,
    };
}