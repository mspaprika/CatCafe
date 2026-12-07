// MyGameplayTags.cpp

#include "MyGameplayTags.h"
#include "GameplayTagsManager.h"

//UE_DEFINE_GAMEPLAY_TAG(
//    TAG_Event_Quest_Started,
//    "Event.Quest.Started"
//);
//
//UE_DEFINE_GAMEPLAY_TAG(
//    TAG_Event_Quest_Completed,
//    "Event.Quest.Completed"
//);

FMyGameplayTags FMyGameplayTags::Instance;

void FMyGameplayTags::InitializeNativeTags()
{
    UGameplayTagsManager& Manager = UGameplayTagsManager::Get();

    /*Instance.EventTags.Add(AddTag(TEXT("Event.Quest.Started"), TEXT("Tag for started quests")));
    Instance.EventTags.Add(AddTag(TEXT("Event.Quest.Completed"), TEXT("Tag for completed quests")));*/

    /*Instance.EventTags.Add(Manager.RequestGameplayTag(FName("Event.Quest.Started")));
    Instance.EventTags.Add(Manager.RequestGameplayTag(FName("Event.Quest.Completed")));*/
}

FGameplayTag FMyGameplayTags::AddTag(FName TagName, FString TagComment)
{
    FGameplayTag Tag = UGameplayTagsManager::Get().AddNativeGameplayTag(TagName, TagComment);
    return Tag;
}