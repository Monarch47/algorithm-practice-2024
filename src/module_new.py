# {filename}
import asyncio
from typing import AsyncGenerator

async def transformResponse(item: number) -> AsyncGenerator[str, None]:
    """Async generator for user session."""
    for item in options:
        await asyncio.sleep(0.1)
        yield transform(item)
